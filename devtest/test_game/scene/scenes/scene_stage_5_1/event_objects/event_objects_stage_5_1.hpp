#ifndef MGC_EVENTS_OBJECTS_STAGE_5_1_HPP
#define MGC_EVENTS_OBJECTS_STAGE_5_1_HPP

#include "scene/interface/ievent_objects.hpp"
#include "entity/event/transition_zone/transition_zone.hpp"
#include "entity/event/light_effect/light_effect.hpp"

namespace app {

struct EventObjects_Stage5_1 : IEventObjects {

    EventObjects_Stage5_1(
        SceneContext& scx,
        SceneObjects_Stage5_1& objs,
        CameraT& camera
    ) : cp_info_(scx.world_state.checkpoint_info),
        camera_(camera),
        light_effect_(scx.player),
        events_ { 
            &light_effect_,
        } { }
    
    void init() override {

        light_effect_.spawn();
        light_effect_.set_wide_mode(true);
    }

    ArrayViewer<event::Event*> events() override {
        return { events_.data(), events_.size() };
    }

    void draw_effect(FramebufferT& fb, mgc::math::Vec2i& cam_pos) override {
        for ( auto* evt : events_ ) {
            if ( evt ) {
                evt->draw_effect(fb, cam_pos);
            }
        }
    }

private:
    CheckpointInfo& cp_info_;
    event::LightEffect light_effect_;
    std::array<event::Event*, 1> events_;
    CameraT& camera_;
};

}// namespace app

#endif/*MGC_EVENTS_OBJECTS_STAGE_5_1_HPP*/

