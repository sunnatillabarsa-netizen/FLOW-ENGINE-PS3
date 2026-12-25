# FLOW ENGINE PS3

Starter repository for original PlayStation 3 Homebrew projects intended for PS3 HEN.

**Owner:** `sunnatillabarsa-netizen`  
**Project:** `FLOW-ENGINE-PS3`  
**Status:** Initial scaffold — not yet a compiled or tested PKG.

## Goals

- Reusable foundation for PS3 Homebrew apps and small games
- DualShock 3 input module
- Common UI and asset organization
- Repeatable build process
- Optional PKG packaging when the installed toolchain supports it

## Toolchain

This project is intended for the open-source [PSL1GHT SDK](https://github.com/ps3dev/PSL1GHT) and the [ps3dev environment](https://github.com/ps3dev).

The SDK/toolchain must be installed and configured before compiling. A normal Windows compiler cannot produce a PS3 executable or PKG.

## Repository layout

```text
FLOW-ENGINE-PS3/
├── .github/workflows/   # CI workflow (self-hosted PS3 toolchain runner)
├── docs/                # design and build notes
├── src/                 # application source
├── .gitignore
└── README.md
```

## Build

1. Install and configure the PS3 toolchain and PSL1GHT using the upstream instructions.
2. Confirm that `PS3DEV` and `PSL1GHT` point to the installed toolchain directories.
3. Add a project Makefile using the rules and examples from the installed PSL1GHT SDK.
4. Build locally using the target documented by that sample/project Makefile.
5. Only use `make pkg` if the selected project Makefile defines and supports that target.

The initial scaffold intentionally does not pretend to produce a PKG yet. PKG generation depends on the exact SDK, package metadata, and signing/packaging tools configured on the build machine.

## GitHub Actions

The included workflow targets a **self-hosted** runner labelled `ps3dev`. GitHub-hosted runners do not come with the PS3 toolchain preinstalled. Configure a trusted runner with PSL1GHT before enabling the workflow.

## Safety and compatibility

- Test homebrew on your own console and keep backups of important saves.
- Do not distribute copyrighted game assets, firmware, keys, or commercial game content.
- HEN compatibility and package installation should be tested on the intended PS3 firmware.

## Next milestone

Create a minimal on-screen application using a verified PSL1GHT sample as the starting point, then add controller input and the FLOW HUB menu.
