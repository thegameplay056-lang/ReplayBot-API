# ReplayBot API

A shared recording API for Geometry Dash mods, starting with ReplayBot.

**Status: early scaffold / not yet functional.** This repository is being established as the shared API layer. Video capture, game-audio capture, rolling buffering, and clip export are not implemented yet.

## Goals

- Expose a stable interface for recording capabilities and state.
- Support video capture and game-audio capture where the platform permits.
- Maintain a bounded rolling buffer and export the most recent 120 seconds.
- Keep platform-specific capture implementations behind one API.
- Report unsupported capabilities explicitly rather than producing incomplete clips.

## Planned implementation

1. Public API and capability reporting.
2. Verified frame capture on each supported platform.
3. Bounded rolling buffer and encoding.
4. Synchronized game-audio capture.
5. Clip export and ReplayBot integration.
6. CI builds and platform testing.

## Compatibility

The API will target Geode and Geometry Dash on Windows, macOS, and Android as platform backends are implemented and tested. Support will be documented per capability; listing a platform does not mean capture is already supported there.

## License

License to be selected before the first public release.
