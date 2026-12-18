#include "MindPuckSound.h"

#include "Components/AudioComponent.h"
#include "Kismet/GameplayStatics.h"
#include "Misc/ConfigCacheIni.h"
#include "Sound/SoundWaveProcedural.h"

namespace
{
	const int32 SampleRate = 44100;
	const TCHAR* Section = TEXT("MindPuck");

	/** Add a tone to Out: a sine sweeping from F0 to F1 Hz, with a few harmonics, a fast attack and an exponential decay. */
	void Tone(TArray<float>& Out, double Start, double Seconds, double F0, double F1, double Amp, double Harmonics = 0.25, double Decay = 6.0)
	{
		const int32 First = FMath::RoundToInt32(Start * SampleRate);
		const int32 Count = FMath::RoundToInt32(Seconds * SampleRate);
		if (Out.Num() < First + Count)
		{
			Out.SetNumZeroed(First + Count);
		}
		double Phase = 0.0;
		for (int32 Index = 0; Index < Count; Index++)
		{
			const double T = static_cast<double>(Index) / SampleRate;
			const double Progress = static_cast<double>(Index) / Count;
			Phase += 2.0 * PI * FMath::Lerp(F0, F1, Progress) / SampleRate;
			const double Attack = FMath::Min(1.0, T / 0.004);
			const double Envelope = Attack * FMath::Exp(-Decay * Progress) * (1.0 - Progress);
			const double Wave = FMath::Sin(Phase) + Harmonics * FMath::Sin(2.0 * Phase) + Harmonics * 0.5 * FMath::Sin(3.0 * Phase);
			Out[First + Index] += static_cast<float>(Amp * Envelope * Wave);
		}
	}

	/** Add a burst of decaying noise, for the knock in a bump. */
	void Noise(TArray<float>& Out, double Seconds, double Amp)
	{
		const int32 Count = FMath::RoundToInt32(Seconds * SampleRate);
		if (Out.Num() < Count)
		{
			Out.SetNumZeroed(Count);
		}
		FRandomStream Random(7);
		float Low = 0.f;
		for (int32 Index = 0; Index < Count; Index++)
		{
			// A one-pole low-pass takes the hiss out, leaving a dull knock.
			Low += 0.25f * (Random.FRandRange(-1.f, 1.f) - Low);
			Out[Index] += static_cast<float>(Amp * FMath::Exp(-12.0 * Index / Count)) * Low;
		}
	}

	TArray<float> Synthesize(EMindPuckSound Sound)
	{
		TArray<float> Out;
		switch (Sound)
		{
		case EMindPuckSound::Go:
			Tone(Out, 0.0, 0.11, 660.0, 990.0, 0.5);
			break;
		case EMindPuckSound::Bump:
			Tone(Out, 0.0, 0.09, 190.0, 95.0, 0.8, 0.1, 4.0);
			Noise(Out, 0.05, 0.6);
			break;
		case EMindPuckSound::Goal:
			Tone(Out, 0.00, 0.22, 523.3, 523.3, 0.4);
			Tone(Out, 0.09, 0.22, 659.3, 659.3, 0.4);
			Tone(Out, 0.18, 0.22, 784.0, 784.0, 0.4);
			Tone(Out, 0.27, 0.55, 1046.5, 1046.5, 0.45, 0.25, 4.0);
			break;
		case EMindPuckSound::Restart:
			Tone(Out, 0.0, 0.14, 520.0, 330.0, 0.45);
			break;
		case EMindPuckSound::NextLevel:
			Tone(Out, 0.00, 0.10, 440.0, 440.0, 0.4);
			Tone(Out, 0.08, 0.16, 660.0, 660.0, 0.4);
			break;
		case EMindPuckSound::Mode:
			Tone(Out, 0.00, 0.09, 587.3, 587.3, 0.35);
			Tone(Out, 0.06, 0.14, 880.0, 880.0, 0.35);
			break;
		case EMindPuckSound::Toggle:
			Tone(Out, 0.0, 0.06, 880.0, 820.0, 0.35, 0.4);
			break;
		case EMindPuckSound::Warning:
			Tone(Out, 0.00, 0.10, 300.0, 300.0, 0.45, 0.5, 2.0);
			Tone(Out, 0.14, 0.10, 300.0, 300.0, 0.45, 0.5, 2.0);
			break;
		case EMindPuckSound::Calibrated:
			Tone(Out, 0.00, 0.12, 523.3, 523.3, 0.35);
			Tone(Out, 0.10, 0.12, 784.0, 784.0, 0.35);
			Tone(Out, 0.20, 0.30, 1046.5, 1046.5, 0.4);
			break;
		case EMindPuckSound::CalibrationFailed:
			Tone(Out, 0.00, 0.16, 392.0, 392.0, 0.4, 0.5);
			Tone(Out, 0.14, 0.26, 262.0, 247.0, 0.4, 0.5);
			break;
		default:
			break;
		}
		return Out;
	}

	/** Each sound as 16-bit samples, made once. */
	const TArray<int16>& Samples(EMindPuckSound Sound)
	{
		static TArray<int16> Cache[static_cast<int32>(EMindPuckSound::Count)];
		TArray<int16>& Pcm = Cache[static_cast<int32>(Sound)];
		if (Pcm.Num() == 0)
		{
			const TArray<float> Wave = Synthesize(Sound);
			Pcm.SetNumUninitialized(Wave.Num());
			for (int32 Index = 0; Index < Wave.Num(); Index++)
			{
				Pcm[Index] = static_cast<int16>(FMath::Clamp(Wave[Index], -1.f, 1.f) * 32000.f);
			}
		}
		return Pcm;
	}

	bool bMutedLoaded = false;
	bool bMutedNow = false;
}

bool MindPuckSound::IsMuted()
{
	if (!bMutedLoaded)
	{
		bMutedLoaded = true;
		if (GConfig)
		{
			GConfig->GetBool(Section, TEXT("Muted"), bMutedNow, GGameUserSettingsIni);
		}
	}
	return bMutedNow;
}

void MindPuckSound::SetMuted(bool bMuted, bool bSave)
{
	bMutedLoaded = true;
	bMutedNow = bMuted;
	if (bSave && GConfig)
	{
		GConfig->SetBool(Section, TEXT("Muted"), bMuted, GGameUserSettingsIni);
		GConfig->Flush(false, GGameUserSettingsIni);
	}
}

void MindPuckSound::Play(const UObject* WorldContext, EMindPuckSound Sound, float Gain)
{
	if (!WorldContext || IsMuted() || Sound == EMindPuckSound::Count)
	{
		return;
	}
	float Volume = 0.8f;
	if (GConfig)
	{
		GConfig->GetFloat(Section, TEXT("Volume"), Volume, GGameUserSettingsIni);
	}
	Volume = FMath::Clamp(Volume, 0.f, 1.f) * FMath::Clamp(Gain, 0.f, 1.f);
	const TArray<int16>& Pcm = Samples(Sound);
	if (Volume <= 0.f || Pcm.Num() == 0)
	{
		return;
	}

	USoundWaveProcedural* Wave = NewObject<USoundWaveProcedural>();
	Wave->SetSampleRate(SampleRate);
	Wave->NumChannels = 1;
	Wave->Duration = static_cast<float>(Pcm.Num()) / SampleRate;
	Wave->SoundGroup = SOUNDGROUP_Default;
	Wave->bLooping = false;
	Wave->QueueAudio(reinterpret_cast<const uint8*>(Pcm.GetData()), Pcm.Num() * sizeof(int16));

	// A procedural wave plays silence once its samples run out, so the voice is stopped by hand.
	if (UAudioComponent* Voice = UGameplayStatics::SpawnSound2D(WorldContext, Wave, Volume))
	{
		Voice->StopDelayed(Wave->Duration + 0.05f);
	}
}
