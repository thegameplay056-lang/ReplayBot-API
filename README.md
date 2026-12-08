# ReplayBot API

A shared recording API for Geometry Dash mods, starting with ReplayBot.

**Current status: API scaffold only.** Version `v0.1.0` provides public C++ interfaces, event exports, and capability reporting. It does **not** currently capture video or game audio, maintain a rolling buffer, or export clips. Calls that require an unavailable implementation report that the feature is unavailable.

## What is included

- Public header: `include/ReplayBotAPI.hpp`
- Capture state definitions: idle, starting, recording, stopping, and error
- Capture configuration, including dimensions, frame rate, and buffer duration
- Capability reporting for video, game audio, rolling buffering, and clip export
- Event-exported interfaces for querying capabilities/state and requesting capture control or clip saving

All capabilities currently report as unsupported until platform capture backends are implemented.

## Platform builds

The `v0.1.0` release package contains builds for:

- Windows
- macOS
- Android 64-bit

These are build targets, not a claim that recording functionality is implemented or verified on those platforms. The current release is an API foundation only.

## Planned work

1. Implement and verify frame capture on each supported platform.
2. Add a bounded rolling frame buffer and encoding.
3. Add synchronized game-audio capture where supported.
4. Implement clip export.
5. Integrate and test the completed backend with ReplayBot.

## Compatibility

The API targets Geometry Dash with Geode. Platform support for actual capture will be documented separately as each backend is implemented and tested.

## License

This project is licensed under the [MIT License](LICENSE).
