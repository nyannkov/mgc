#ifndef MGC_TRANSITION_ZONE_HPP
#define MGC_TRANSITION_ZONE_HPP

#include "mgc_cpp/mgc.hpp"
#include "app_common.hpp"
#include "entity/player/player.hpp"
#include "scene/scene_id.hpp"
#include "entity/event/event.hpp"
#include "utils/screen_fader/screen_fader.hpp"


namespace app {
namespace event {

struct TransitionZone : Event {
    explicit TransitionZone(
        Player& player,
        const FrameTimerT& timer
    );
    void spawn(const mgc::math::Vec2i& pos) override;
    void spawn(const mgc::math::Vec2i& pos, const mgc::math::Vec2i& dest);
    void despawn() override;

    void set_zone(uint16_t width, uint16_t height) {
        auto& hitboxes = this->mut_hitboxes();
        hitboxes[0].set_offset({0, 0});
        hitboxes[0].set_size({width, height});
    }

    void update() override;
    void draw_effect(FramebufferT& fb, mgc::math::Vec2i& cam_pos) override;

    void set_camera(CameraT *camera);

    void set_destination(const mgc::math::Vec2i& dest) {
        dest_ = dest;
    }
    auto destination() const { return dest_; }

    void set_wait_time(StopwatchT::timestamp_t time_ms) {
        wait_time_ms_ = time_ms;
    }
    auto wait_time() const { return wait_time_ms_; }

private:
    bool entry_flag_ = false;
    mgc::math::Vec2i dest_{};
    void on_player_hit(
        const Player& player,
        const mgc::collision::BoxCollisionInfo& info
    ) override {
        entry_flag_ = true;
    }

    CameraT* camera_ = nullptr;
    Player& player_;
    ScreenFader screen_fader_;
    StopwatchT sw_;
    StopwatchT::timestamp_t wait_time_ms_ = 3000;
    bool wait_flag_ = false;
};

} // namespace prop
} // namespace app

#endif // MGC_TRANSITION_ZONE_HPP
