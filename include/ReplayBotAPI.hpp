#pragma once

#include <Geode/loader/Dispatch.hpp>

#include <cstdint>
#include <string>

#undef MY_MOD_ID
#define MY_MOD_ID "dyce.replaybot-api"

namespace replaybot::api {

enum class CaptureState : std::uint8_t {
    Idle,
    Starting,
    Recording,
    Stopping,
    Error
};

struct CaptureConfig {
    std::uint32_t width = 0;
    std::uint32_t height = 0;
    std::uint32_t framesPerSecond = 60;
    std::uint32_t bufferSeconds = 120;
    bool captureVideo = true;
    bool captureGameAudio = true;
};

struct Capabilities {
    bool videoCapture = false;
    bool gameAudioCapture = false;
    bool rollingBuffer = false;
    bool clipExport = false;
    std::uint32_t maxWidth = 0;
    std::uint32_t maxHeight = 0;
    std::uint32_t maxFramesPerSecond = 0;
};

// These functions are exported by dyce.replaybot-api.
// Until a platform backend is implemented and verified, capability flags
// remain false and capture requests return an explanatory error.
inline geode::Result<Capabilities> getCapabilities()
    GEODE_EVENT_EXPORT(&getCapabilities, ());

inline geode::Result<CaptureState> getState()
    GEODE_EVENT_EXPORT(&getState, ());

inline geode::Result<void> startCapture(CaptureConfig const& config)
    GEODE_EVENT_EXPORT(&startCapture, (config));

inline geode::Result<void> stopCapture()
    GEODE_EVENT_EXPORT(&stopCapture, ());

inline geode::Result<void> saveLastClip(std::string const& outputPath)
    GEODE_EVENT_EXPORT(&saveLastClip, (outputPath));

} // namespace replaybot::api
