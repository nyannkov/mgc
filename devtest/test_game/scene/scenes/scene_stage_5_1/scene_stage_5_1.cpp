#include "scene_stage_5_1.hpp"
#include "scene/scene_core.hpp"
#include "resources/mml/mml.h"
#include "resources/generated/talkscript/talkscript_1.h"
#include "resources/generated/font/k8x12.h"

namespace app {

Scene_Stage5_1::Scene_Stage5_1(GameContext& ctx) 
            : SceneBase(ctx),
              stage_(scx_.timer),
              scene_objects_(scx_),
              event_objects_(scx_, scene_objects_, camera_) {

    set_id(SceneId::Stage5_1);

    scene::setup_scene_context(
        scx_,
        &stage_,
        &scene_objects_,
        &event_objects_
    );
}

void Scene_Stage5_1::init() {
    
    if ( id_prev() == SceneId::Stage4_7 ) {
        scx_.player.reset_state_for_placement(
            {MGC_CELL2PIXEL(7), MGC_CELL2PIXEL(9)},
            PlayerAnimState::DivingLeft
        );
//    } else if ( id_prev() == SceneId::Stage5_2 ) {
//        scx_.player.reset_state_for_placement(
//            {MGC_CELL2PIXEL(15), MGC_CELL2PIXEL(60)},
//            PlayerAnimState::DivingLeft
//        );
    } else {
        scx_.player.reset_state_for_placement(
            {MGC_CELL2PIXEL(7), MGC_CELL2PIXEL(9)},
            PlayerAnimState::DivingRight
        );
    }

    set_background_music(MML_BGM_11_STAGE5);

    stage_.setup(stage::StageId::Stage5_1);
    stage_.set_position({0, 0});

    camera_.set_target(scx_.player);
    camera_.set_target_position_in_camera_space(
        {TARGET_X_IN_CAMERA, TARGET_Y_IN_CAMERA}
    );
    camera_.set_x_follow_setting(MGC_CELL2PIXEL(8), MGC_CELL2PIXEL(28));
    camera_.set_y_follow_setting(MGC_CELL2PIXEL(5), MGC_CELL2PIXEL(57));
    camera_.set_x_follow_enabled(true);
    camera_.set_y_follow_enabled(true);

    camera_.snap_to_target();

    scene_objects_.init();
    event_objects_.init();

    status_display_request_.request_show();
}

void Scene_Stage5_1::update() {

    update_common(&camera_);
}

void Scene_Stage5_1::draw(mgc::graphics::Framebuffer& fb) {

    scene::draw(
        MGC_COLOR(0, 0, 0),
        fb,
        &camera_,
        scx_,
        talkflow_,
        game_over_effect_
    );
}

} // namespace app

