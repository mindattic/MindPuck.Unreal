[CmdletBinding()]
param(
  [ValidateSet('Development', 'DebugGame', 'Shipping')]
  [string]$Configuration = 'Shipping',
  [int]$MaxParallelActions = 4,
  # Copy the archived package straight here (Publish-Unreal, MIN-T8); else it stays in Builds\Windows\.
  [string]$Out
)

<#
.SYNOPSIS
Package MindPuck (Unreal Engine 5.8, no Content) as a standalone Win64 game: UAT BuildCookRun
(build, cook, stage, pak, archive) into Builds\Windows\ (gitignored), or straight into -Out.

.DESCRIPTION
The target name (MindPuck) has no dots, so UAT's archived exe (MindPuck.exe) needs no rename, unlike
repos whose target name can't match a dotted repo name. The engine is $env:UE_ROOT, or D:\Games\UE_5.8.

.EXAMPLE
  tools\package.ps1
  tools\package.ps1 -Configuration DebugGame -Out R:\MindAttic\Apps\MindPuck.Unreal\Debug
#>

$ErrorActionPreference = 'Stop'

$repo = Split-Path -Parent $PSScriptRoot
$uproject = Join-Path $repo 'MindPuck.uproject'
$plugin = Join-Path $repo '..\MindAttic.Webcam\unreal\MindAtticEyeTracker\MindAtticEyeTracker.uplugin'
if (-not (Test-Path -LiteralPath $plugin)) { throw "The gaze plugin is missing ($plugin). Clone MindAttic.Webcam next to this repo." }

$engine = if ([string]::IsNullOrWhiteSpace($env:UE_ROOT)) { 'D:\Games\UE_5.8' } else { $env:UE_ROOT.TrimEnd('\') }
$uat = Join-Path $engine 'Engine\Build\BatchFiles\RunUAT.bat'
if (-not (Test-Path -LiteralPath $uat)) { throw "Unreal Engine not found at '$engine'. Set UE_ROOT to the engine folder." }

$archiveRoot = Join-Path $repo 'Builds'
$archive = Join-Path $archiveRoot 'Windows'
if (Test-Path -LiteralPath $archive) { Remove-Item -LiteralPath $archive -Recurse -Force }

& $uat BuildCookRun "-project=$uproject" -noP4 -utf8output -unattended `
  -platform=Win64 "-clientconfig=$Configuration" -target=MindPuck `
  -build -cook -stage -pak -archive "-archivedirectory=$archiveRoot" `
  "-ubtargs=-WaitMutex -MaxParallelActions=$MaxParallelActions"
if ($LASTEXITCODE) { throw "BuildCookRun failed ($LASTEXITCODE)." }

if (-not (Get-ChildItem -LiteralPath $archive -Filter *.exe -File -ErrorAction SilentlyContinue)) {
  throw "BuildCookRun archived no exe in $archive."
}

if ($Out) {
  if (Test-Path -LiteralPath $Out) { Remove-Item -LiteralPath $Out -Recurse -Force }
  New-Item -ItemType Directory -Force $Out | Out-Null
  Copy-Item -Path (Join-Path $archive '*') -Destination $Out -Recurse -Force
}

Write-Host "Packaged $Configuration -> $(if ($Out) { $Out } else { $archive })"
