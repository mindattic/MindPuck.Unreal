#pragma once

#include "CoreMinimal.h"

/** The game's sounds. Each is synthesized in code the first time it plays: nothing is loaded from disk. */
enum class EMindPuckSound : uint8
{
	/** The hold at the start of an attempt is over and the puck is free. */
	Go,
	/** The puck hits a rail or an obstacle. */
	Bump,
	/** The puck has come to rest on the goal. */
	Goal,
	Restart,
	NextLevel,
	Mode,
	/** The bot or the mouse stand-in is switched on or off. */
	Toggle,
	/** A flashed message that something cannot be done. */
	Warning,
	Calibrated,
	CalibrationFailed,
	Count
};

namespace MindPuckSound
{
	/**
	 * Play a sound at Gain (0 to 1) times the volume kept in GameUserSettings.ini, section MindPuck,
	 * key Volume. Nothing plays while the sound is muted.
	 */
	void Play(const UObject* WorldContext, EMindPuckSound Sound, float Gain = 1.f);

	bool IsMuted();

	/** Mute or unmute. With bSave the choice is kept in GameUserSettings.ini, section MindPuck, key Muted. */
	void SetMuted(bool bMuted, bool bSave);
}
