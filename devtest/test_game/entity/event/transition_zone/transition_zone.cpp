#include "transition_zone.hpp"
#include "resources/generated/tileset/tileset_static_objects.h"

namespace app {
namespace event {

TransitionZone::TransitionZone(
        Player& player,
        const FrameTimerT& timer
    ) : player_(player),
        sw_(timer) {
    this->mut_sprite().set_visible(false);
    auto& hitboxes = this->mut_hitboxes();
    hitboxes[0].set_offset({0, 0});
    hitboxes[0].set_size({16, 16});
    hitboxes[0].set_enabled(false);

    set_event_state(EventState::NotStarted);
}

void TransitionZone::spawn(const mgc::math::Vec2i& pos) {
    auto& hitboxes = this->mut_hitboxes();
    hitboxes[0].set_enabled(true);
    this->set_position(pos);

    set_event_state(EventState::NotStarted);
    unlock_control();
    screen_fader_.clear();

    wait_flag_ = false;
    entry_flag_ = false;
}

void TransitionZone::spawn(const mgc::math::Vec2i& pos, const mgc::math::Vec2i& dest) {
    set_destination(dest);
    spawn(pos);
}

void TransitionZone::despawn() {
    auto& hitboxes = this->mut_hitboxes();
    hitboxes[0].set_enabled(false);
    this->mut_sprite().set_visible(false);
    set_event_state(EventState::NotStarted);
}

void TransitionZone::update() {
    switch (event_state()) {
    case EventState::NotStarted:
        if ( entry_flag_ ) {
            set_event_state(EventState::Playing);
            screen_fader_.request_fade_out();
            lock_control();
            wait_flag_ = false;
            sw_.restart();
        }
        break;

    case EventState::Playing:
        if ( screen_fader_.fade_state() == ScreenFaderState::FadeOutComplete ) {
            if ( !wait_flag_ ) {
                player_.set_position(dest_);
                if ( camera_ ) {
                    camera_->snap_to_target();
                }
                wait_flag_ = true;
            } else {
                if ( sw_.elapsed_ms() > wait_time_ms_ ) {
                    screen_fader_.request_fade_in();
                }
            }
        } else if ( screen_fader_.fade_state() == ScreenFaderState::FadeInComplete ) {
            set_event_state(EventState::Finished);
        } else { }
        break;

    case EventState::Finished:
        entry_flag_ = false;
        screen_fader_.clear();
        set_event_state(EventState::NotStarted);
        unlock_control();
        break;
    }
}

void TransitionZone::draw_effect(FramebufferT& fb, mgc::math::Vec2i& cam_pos) {
    if ( event_state() == EventState::Playing ) {
        screen_fader_.update(fb);
    }
}

void TransitionZone::set_camera(CameraT *camera) {
    camera_ = camera;
}


} // namespace prop
} // namespace app


