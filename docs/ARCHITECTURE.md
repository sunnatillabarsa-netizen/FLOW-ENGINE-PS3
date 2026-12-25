# FLOW ULTIMATE architecture

## Design rule

Keep gameplay and application logic portable C. Put console-specific APIs behind platform adapters. This allows host-side tests without pretending that a desktop build is a PS3 build.

## Modules

| Module | Responsibility | Status |
|---|---|---|
| Core math | Basic vector/math helpers | Starter implemented |
| Core input | Held/pressed/released button states | Starter implemented |
| Core app | Basic app lifecycle/frame counter | Starter implemented |
| Scene manager | Scene loading and transitions | Planned |
| Renderer 2D | Sprites, text, primitive drawing | Planned |
| Renderer 3D | RSX resources, shaders, 3D pipeline | Planned |
| UI | Focus, navigation, widgets | Planned |
| Audio | Music and sound effects | Planned |
| Assets | Texture/font/model/data loading | Planned |
| PS3 adapter | PSL1GHT video, pad, audio, filesystem | Not implemented |

## Frame model

A future platform main loop should:
1. Poll platform events and controller state.
2. Convert platform input into `FlowInputState`.
3. Update application and active scene.
4. Render through the selected backend.
5. Present the frame and process quit requests.

## Constraints

PS3 has fixed hardware and memory limits. Features must be profiled on real hardware; a PC prototype is not evidence of PS3 performance. Begin with 2D and a minimal RSX test before attempting an open-world 3D game.
