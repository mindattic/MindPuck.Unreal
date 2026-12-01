# Code ledger: MindPuck.Unreal

Every tracked source file and the ticket in this repo's tree that accounts for it (MAT-T484; method:
`mindattic-agent-standard/docs/build-up.md`). Regenerate with
`tickets ledger MindPuck.Unreal`. Rows marked `assigned`
are written by agents and kept on regeneration; a folder row (ending in `/`) covers every file under it.

**Accounted: 33 of 33 files (100%).** Unseated: 0. Unaccounted: 0.

## Assigned

| Path | Ticket | How | Note |
|---|---|---|---|
| `run.ps1` | MIN-T8 | assigned | dev runner (compile MindPuckEditor, play with -game); MIN-T8 replaces it with a wrapper over deploy-lib.ps1 Publish-Unreal |
| `Source/MindPuck.Target.cs` | MIN-T2 | assigned | game target |
| `Source/MindPuck/Core/` | MIN-T16 | assigned | the web core ported to C++ (rng, geometry, nav grid, level, level gen, physics, bot); physics, pars and bot serve all three schemes (R1); a deliberate port, not R14 duplication |
| `Source/MindPuck/Game/` | MIN-T16 | assigned | game mode (the shell, mirrors the web's main.ts), HUD, table, mesh, pawn, controller: each serves the feature's schemes together (R1); history credits MIN-T4/T5 partial |
| `Source/MindPuck/MindPuck.Build.cs` | MIN-T2 | assigned | module rules (the port's scaffolding) |
| `Source/MindPuck/MindPuck.cpp` | MIN-T2 | assigned | module registration |
| `Source/MindPuck/MindPuck.h` | MIN-T2 | assigned | module header |
| `Source/MindPuck/Tests/MindPuckCoreTests.cpp` | MIN-T16 | assigned | automation tests of the ported core |
| `Source/MindPuckEditor.Target.cs` | MIN-T2 | assigned | editor target |

## Every file

| Path | Status | Ticket | From | Other tickets in its history |
|---|---|---|---|---|
| `run.ps1` | accounted | MIN-T8 | assigned |  |
| `Source/MindPuck.Target.cs` | accounted | MIN-T2 | assigned |  |
| `Source/MindPuck/Core/Bot.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/Bot.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/Geometry.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/Geometry.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/Level.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/LevelGen.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/LevelGen.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/MindPuckCore.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/NavGrid.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/NavGrid.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/Physics.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/Physics.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/Rng.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Core/Rng.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckGameMode.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckGameMode.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckHUD.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckHUD.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckMesh.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckMesh.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckPawn.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckPawn.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckPlayerController.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckPlayerController.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckTable.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/Game/MindPuckTable.h` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuck/MindPuck.Build.cs` | accounted | MIN-T2 | assigned |  |
| `Source/MindPuck/MindPuck.cpp` | accounted | MIN-T2 | assigned |  |
| `Source/MindPuck/MindPuck.h` | accounted | MIN-T2 | assigned |  |
| `Source/MindPuck/Tests/MindPuckCoreTests.cpp` | accounted | MIN-T16 | assigned |  |
| `Source/MindPuckEditor.Target.cs` | accounted | MIN-T2 | assigned |  |
