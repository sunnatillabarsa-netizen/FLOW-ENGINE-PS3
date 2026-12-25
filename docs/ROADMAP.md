# FLOW ENGINE roadmap

## Phase 1 — verified toolchain baseline
- [ ] Install ps3dev + PSL1GHT
- [ ] Build an unmodified upstream sample
- [ ] Record toolchain versions and console firmware tested

## Phase 2 — minimal FLOW application
- [ ] Add a project Makefile based on the verified sample
- [ ] Initialize video/RSX
- [ ] Draw a basic FLOW screen
- [ ] Register XMB quit handling

## Phase 3 — reusable engine modules
- [ ] DualShock 3 input abstraction
- [ ] UI navigation and focus
- [ ] Asset loading
- [ ] Configuration and save data

## Phase 4 — packaging and release
- [ ] Add verified package metadata
- [ ] Build PKG using the supported SDK packaging target
- [ ] Test installation and launch on the target PS3 HEN setup
- [ ] Publish versioned GitHub Releases
