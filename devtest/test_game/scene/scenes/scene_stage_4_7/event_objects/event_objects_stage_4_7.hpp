#ifndef MGC_EVENTS_OBJECTS_STAGE_4_7_HPP
#define MGC_EVENTS_OBJECTS_STAGE_4_7_HPP

#include "scene/interface/ievent_objects.hpp"
#include "entity/event/transition_zone/transition_zone.hpp"

namespace app {

struct EventObjects_Stage4_7 : IEventObjects {

    EventObjects_Stage4_7(
        SceneContext& scx,
        SceneObjects_Stage4_7& objs,
        CameraT& camera
    ) : cp_info_(scx.world_state.checkpoint_info),
        camera_(camera),
        trans_zone_1_(scx.player, scx.timer),
        trans_zone_2_(scx.player, scx.timer),
        events_ { 
            &trans_zone_1_,
            &trans_zone_2_,
        } { }
    
    void init() override {
        trans_zone_1_.spawn(cell2pixel(4, 50), cell2pixel(16, 113));
        trans_zone_1_.set_zone(MGC_CELL2PIXEL(27), MGC_CELL2PIXEL(2));

        trans_zone_2_.spawn(cell2pixel(4, 90), cell2pixel(17, 9));
        trans_zone_2_.set_zone(MGC_CELL2PIXEL(27), MGC_CELL2PIXEL(2));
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
    event::TransitionZone trans_zone_1_;
    event::TransitionZone trans_zone_2_;
    std::array<event::Event*, 2> events_;
    CameraT& camera_;
};

}// namespace app

#endif/*MGC_EVENTS_OBJECTS_STAGE_4_7_HPP*/

