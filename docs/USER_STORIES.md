---
codex: 1
project: MindPuck.Unreal
code: MIN
layer: stories
status: living
updated: 2026-11-19
---
<!-- GENERATED from MindAttic.Tickets/data/Tickets.db by `tickets db render`. Do not edit: this file is rewritten from the database; change stories and tickets with the tickets CLI. -->

# MindPuck.Unreal — User Stories
> ✅ done (shipped & tested) · 🟡 partial · ⬜ planned. Every ✅ cites the test.

## Priority backlog
_Nothing recorded yet._

## Tickets
> Permanent log of every change and fix — this repo's ticket system. Rows are append-only: never
> delete or reword one; only move its Status (open → closed / wont-do) and fill in Ref. Status is
> a word, not a glyph, so tickets don't count toward the story index. Keep this section last.

| ID | Date | Type | Status | Summary | Ref |
|---|---|---|---|---|---|
| MIN-T1 | 2026-11-19 | docs | closed | Start the permanent ticket log in the ticket database | — |
| MIN-T2 | 2026-11-19 | feature | closed | Unreal version of MindPuck on the EyeTracker Unreal plugin (MAT-T160) | fb75787 |
| MIN-T3 | 2026-11-19 | feature | closed | Gaze now pulls the puck to where you look (magnetic) by default; F1 switches between magnetic and the original repulsor; levels are solver-verified in both modes | 0b26917 |
| MIN-T4 | 2026-11-19 | feature | closed | Third gaze mode: look at the edge of the puck and it travels that way, so you keep your eyes on the puck; F1 steps through magnetic, steer and repulsor; levels solver-verified in all three | eacb8f7 |
| MIN-T5 | 2026-11-19 | fix | closed | Match the web: steer zone widened to 2.2 to 6 radii (edited, awaiting a build: the heavy-process lease is stuck), and port the shell's steer anchoring (measure and remove the standing gaze offset from the puck) and the follow-the-dot calibration pass | 83853a4 |
| MIN-T6 | 2026-11-24 | fix | wont-do | Hunt the whole repo for real bugs with no time limit and fix every confirmed one | portfolio reset: open-ended bughunt on a frozen port; real bugs get their own tickets |
| MIN-T7 | 2026-11-25 | feature | wont-do | Replace MindPuck.Unreal run.ps1 (40 lines) with a wrapper over deploy-lib.ps1 Publish-Unreal plus a generated run.bat: Redeploy packages DebugGame and Shipping into R:\MindAttic\Apps\MindPuck.Unreal\{Debug,Release}. Outcome: both packages exist and launch | duplicate of MAT-T292 (double-run filing by the planner, 2026-11-25) |
| MIN-T8 | 2026-11-25 | feature | closed | Replace MindPuck.Unreal run.ps1 (40 lines) with a wrapper over deploy-lib.ps1 Publish-Unreal plus a generated run.bat: Redeploy packages DebugGame and Shipping into R:\MindAttic\Apps\MindPuck.Unreal\{Debug,Release}. Outcome: both packages exist and launch | children done |
| MIN-T9 | 2026-11-27 | feature | open | The Unreal port stays a faithful copy of the web rules, is playable from the run menu, and takes no new features | — |
| MIN-T10 | 2026-11-27 | feature | closed | DebugGame and Shipping packages install through the shared run menu | children done |
| MIN-T11 | 2026-11-27 | feature | open | The README says the port is frozen and where rule changes are made | — |
| MIN-T12 | 2026-11-27 | docs | open | README and AGENTS.md: MindPuck.Unreal is frozen at the web core of MindPuck.Web commit 67e8725 (steer anchoring); rule changes land in MindPuck.Web first and are ported only on the owner's request; no new features here; fix the stale ..\MindPuck paths to ..\MindPuck.Web | — |
| MIN-T13 | 2026-11-29 | feature | closed | Replace the README-rendered GitHub Page with a marketing brochure (.github/brochure.json, shared Agency generator, MAT-T356) | be67918 |
| MIN-T14 | 2026-11-29 | chore | closed | README.md becomes the standard short pointer to the repo's MindAttic docs wiki page; its full content moves to docs/overview.md, the wiki front page (MAT-T355) | — |
| MIN-T15 | 2026-11-30 | feature | closed | MindPuck rules ported to C++ on the Unreal gaze plugin, all three schemes, pars matching the web | built: MIN-T2..T5 |
| MIN-T16 | 2026-11-30 | feature | closed | Core rules, runtime table and gaze plugin, magnetic, steer and repulsor with steer anchoring | built: fb75787, 0b26917, eacb8f7, 83853a4 |
| MIN-T17 | 2026-12-01 | feature | open | Membrane of MIN-T9: the run-menu install (MIN-T10) and the freeze notice (MIN-T11) meet in one claim, the installed Shipping package is the port frozen at web 67e8725; prove it with one launch | — |
| MIN-T18 | 2026-12-02 | feature | closed | Run .\run.ps1 -Redeploy for MindPuck.Unreal (DebugGame + Shipping via the new tools\package.ps1/deploy-lib wiring), verify both packages land under R:\MindAttic\Apps\MindPuck.Unreal\{Debug,Release} with an exe, and launch each to confirm it starts | — |
| MIN-T19 | 2026-12-03 | chore | closed | Commit regenerated USER_STORIES; Config/DefaultEngine.ini left uncommitted: the editor added an AndroidFileServer section carrying a SecurityToken (MAT-T541) | bc2abe2 |
| MIN-T20 | 2026-12-03 | chore | open | Where a non-epic ticket filed without a parent is seated and flagged, so none enters the plan unseated; move its children to where they really belong | — |
| MIN-T21 | 2026-12-03 | chore | closed | Where a non-epic ticket filed without a parent is seated and flagged, so none enters the plan unseated; move its children to where they really belong | children done |
| MIN-T22 | 2026-12-03 | fix | closed | Use the Release folder: one flat Release deploy, no C:\Apps or Debug/Release paths (MAT-T550) | e5db974 |
| MIN-T23 | 2026-12-03 | chore | closed | Where a non-epic ticket filed without a parent is seated and flagged, so none enters the plan unseated; move its children to where they really belong | children done |
| MIN-T24 | 2026-12-18 | feature | closed | Tour mode and missing SFX: self-playing -tour showcase for filming, plus procedural SFX for audio gaps | f37bf8d |
| MIN-T25 | 2026-12-18 | chore | closed | Where a non-epic ticket filed without a parent is seated and flagged, so none enters the plan unseated; move its children to where they really belong | children done |
| MIN-T26 | 2026-12-18 | feature | open | Intake works as one: wire its features together and prove the epic's acceptance end to end | — |
| MIN-T27 | 2026-12-19 | fix | closed | MindPuck.Unreal --tour stalls on level 6 in STEER mode: the solver stops moving the puck; the tour must keep progressing (part of MAT-T721) | b16ab33 |
| MIN-T28 | 2026-12-19 | chore | closed | Where a non-epic ticket filed without a parent is seated and flagged, so none enters the plan unseated; move its children to where they really belong | children done |
