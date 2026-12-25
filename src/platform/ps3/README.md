# PS3 platform adapter — planned

This directory is reserved for the PSL1GHT-specific implementation.

Implementation order:
1. Start from a current upstream PSL1GHT graphics/input sample.
2. Add the PS3 application entry point and XMB quit callback.
3. Initialize video/RSX using the exact sample's supported API.
4. Poll the DualShock 3 and map buttons to `FlowInputState`.
5. Add audio and filesystem adapters after the minimal app runs.

Do not copy guessed SDK calls into this adapter. Keep the portable core independent of PS3 headers.
