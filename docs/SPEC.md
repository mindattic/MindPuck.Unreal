---
layer: spec
status: living
---
# MindPuck.Unreal — Product specification

> The complete product, written down before it is built (owner, 2026-11-30, MAT-T360). Every epic, feature and
> story the finished product will have is listed here, built or not. The ticket tree mirrors this file one to one:
> every ID below is a ticket. Nothing gets built unless it is here, and anything taken out of here is closed wont-do
> in the tree. `docs/RELEASE.md` says which part of this the current milestone delivers.

## 1. Product definition
A **product** in `docs/ECOSYSTEM.md` (Games), frozen: superseded by MindPuck.Web, kept only as built.
MindPuck.Unreal is a **frozen port**: MindPuck's rules ported to C++ for Unreal 5.8 on MindAttic.Webcam's Unreal gaze
plugin, at parity with the web core of MindPuck.Web commit `67e8725` (pars match the web for seed 12345).
MindPuck.Web is the canonical game and supersedes this port for any new rule or feature. The finished product is the
port packaged from the shared run menu with a README that says it is frozen.

## 2. Scope boundary
### 2.1 In the product
- The ported core, runtime-built table, gaze plugin with a mouse stand-in, and the three schemes, at parity.
- DebugGame and Shipping packages on `R:\MindAttic\Apps\MindPuck.Unreal` through the run menu.
### 2.2 Never in the product
- Any new feature, scheme or mode: rule changes land in MindPuck.Web first and are ported only on the owner's
  request (MP-LAW-3).
- Console or store publishing.
- Open-ended bughunts (MIN-T6).

## 3. Users and roles
- **Owner**: launches the Shipping package from the run menu; asks for a port when the web rules change.

## 4. Requirements
Status is **built** (closed ticket, with evidence) or **MS-n**: the milestone in §7 that delivers it.

### E1. Unreal port at parity — MIN-T15 — built
#### F1.1 Port of the web core — MIN-T16 — built
- **S1.1.1 Unreal port** — MIN-T2 — built
  As the owner, I want the web core ported to C++ with a runtime-built table and gaze from the EyeTracker plugin.
  Evidence: `fb75787`.
- **S1.1.2 Magnetic mode** — MIN-T3 — built. Evidence: `0b26917`.
- **S1.1.3 Steer mode and HUD calibration steps** — MIN-T4 — built. Evidence: `eacb8f7`.
- **S1.1.4 Steer anchoring at web parity** — MIN-T5 — built. Evidence: `83853a4`.

### E2. Unreal port frozen — MIN-T9 — MS-1
#### F2.1 Installed from the run menu — MIN-T10 — MS-1
- **S2.1.1 MindPuck.Unreal on the run menu** — MIN-T8 — MS-1 (task)
  As the owner, I want `run.ps1` as a wrapper over `deploy-lib.ps1 Publish-Unreal` with a generated `run.bat`, so
  that Redeploy packages DebugGame and Shipping into `R:\MindAttic\Apps\MindPuck.Unreal\{Debug,Release}` that launch.
#### F2.2 Marked frozen for MindPuck.Web — MIN-T11 — MS-1
- **S2.2.1 Unreal freeze notice** — MIN-T12 — MS-1 (task)
  As a future agent, I want the README (docs/overview.md) and AGENTS.md to say the port is frozen at `67e8725`, and
  stale `..\MindPuck` paths fixed to `..\MindPuck.Web`, so that no feature work starts here.
- **S2.0.1 Installed port is the frozen port** (membrane) — MIN-T17 — MS-1
  Acceptance: Given Redeploy, when the Shipping package on R: is launched, then it reaches level 1 in all three schemes, and
  `docs/overview.md` and `AGENTS.md` say frozen at `67e8725` and how to install from the run menu. Joins F2.1 and F2.2.

## 5. Non-functional requirements
- Same constants and order of random draws as the web core; pars match the web for seed 12345.
- One heavy Unreal build at a time on the machine.

## 6. Interfaces and dependencies
- Platform repos used, by concern (`docs/ECOSYSTEM.md` §2.1): shipping: the shared run menu (MindAttic.Agency deploy-lib).
- Uses: MindAttic.Webcam's Unreal plugin (`unreal/MindAtticEyeTracker`) over the bridge, the shared `deploy-lib.ps1`.
- Superseded by: MindPuck.Web, the canonical version.

## 7. Release sequence
1. **MS-1 MindPuck real-eye verification** (active, shared; the finished product): E2. After it, the owner may
   archive the repo (portfolio-reset note).

## 8. Change log
| Date | Change to scope | Ticket |
|---|---|---|
| 2026-11-30 | Specification written: frozen port, superseded by MindPuck.Web | MAT-T382 |
| 2026-11-30 | MAT-T462 single-source pass: 2 renamed (renamed to capabilities (features named for an install path or an activity), summaries stripped of paths, scripts and class names), 0 buckets dissolved, 0 requires added (0 cross-repo to the Unity platform kits), 0 platform re-points (the game already uses the owner kits; links make the order explicit) | MAT-T473 |
| 2026-12-01 | Build-up plan phase: ledger 33/33 read and seated (R12); E2's membrane S2.0.1 (MIN-T17) filed and approved; MIN-T8 noted that today's run.ps1 looks for the gaze plugin in a MindAttic.EyeTracker folder that no longer exists | MIN-T9 |
