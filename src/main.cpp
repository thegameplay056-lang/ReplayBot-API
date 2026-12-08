#define GEODE_DEFINE_EVENT_EXPORTS
#include <ReplayBotAPI.hpp>

#include <Geode/Geode.hpp>

using namespace geode::prelude;

namespace replaybot::api {

geode::Result<Capabilities> getCapabilities() {
    // No capture backend is advertised until it is implemented and tested.
    return geode::Ok(Capabilities{});
}

geode::Result<CaptureState> getState() {
    return geode::Ok(CaptureState::Idle);
}

geode::Result<void> startCapture(CaptureConfig const&) {
    return geode::Err("ReplayBot API: no verified capture backend is available yet.");
}

geode::Result<void> stopCapture() {
    return geode::Err("ReplayBot API: capture is not implemented yet.");
}

geode::Result<void> saveLastClip(std::string const&) {
    return geode::Err("ReplayBot API: rolling buffer and clip export are not implemented yet.");
}

} // namespace replaybot::api

$on_mod(Loaded) {
    log::info("ReplayBot API v0.1.0 loaded. Capture backends are not implemented yet.");
}
