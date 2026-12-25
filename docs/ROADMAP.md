# FLOW ULTIMATE roadmap

## Milestone 0 — repository foundation
- [x] Define modular architecture
- [x] Add portable C core starter
- [x] Add host build and unit tests
- [x] Add CI for portable core
- [ ] Upload this version to the GitHub repository

## Milestone 1 — toolchain verification
- [ ] Install PS3DEV/PSL1GHT
- [ ] Build an unchanged upstream sample
- [ ] Record SDK/toolchain versions and sample used
- [ ] Confirm package target availability in the selected sample

## Milestone 2 — first PS3 app
- [ ] Add PS3 app entry and XMB quit callback from verified sample
- [ ] Initialize video/RSX
- [ ] Draw FLOW logo/title
- [ ] Read DualShock 3 input
- [ ] Build and test on target PS3 HEN console

## Milestone 3 — shared runtime
- [ ] Scene manager
- [ ] 2D renderer
- [ ] UI navigation
- [ ] Audio adapter
- [ ] Asset loader

## Milestone 4 — 3D foundations
- [ ] RSX geometry and buffers
- [ ] Shader pipeline
- [ ] Camera and transforms
- [ ] Lighting experiments
- [ ] Profile memory and frame time on hardware

## Milestone 5 — products
- [ ] FLOW HUB
- [ ] FLOW MUSIC
- [ ] FLOW FILE MANAGER
- [ ] Small 2D game
- [ ] 3D prototype

## Milestone 6 — packaging
- [ ] Add verified package metadata
- [ ] Add supported PKG build target
- [ ] Publish release artifacts
- [ ] Test install/launch on PS3 HEN
