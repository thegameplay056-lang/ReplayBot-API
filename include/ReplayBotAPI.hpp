#pragma once

#include <Geode/loader/EventExport.hpp>

#include <cstdint>
#include <string>

#ifdef MY_MOD_ID
#undef MY_MOD_ID
#endif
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

// Geode 6.1 uses the four-argument EventExport declaration form.
// These wrappers safely report an unavailable API when the mod is not loaded.
GEODE_EVENT_EXPORT(geode::Result<Capabilities>, getCapabilities, (), ());
GEODE_EVENT_EXPORT(geode::Result<CaptureState>, getState, (), ());
GEODE_EVENT_EXPORT(geode::Result<void>, startCapture, (CaptureConfig const& config), (config));
GEODE_EVENT_EXPORT(geode::Result<void>, stopCapture, (), ());
GEODE_EVENT_EXPORT(geode::Result<void>, saveLastClip, (std::string const& outputPath), (outputPath));

} // namespace replaybot::api

#undef MY_MOD_ID
