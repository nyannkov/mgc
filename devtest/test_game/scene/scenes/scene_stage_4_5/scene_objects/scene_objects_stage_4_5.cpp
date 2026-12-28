#include "scene_objects_stage_4_5.hpp"
#include "resources/generated/talkscript/talkscript_1.h"

namespace app {

void SceneObjects_Stage4_5::init() {

    gate_1_.spawn({MGC_CELL2PIXEL(20), MGC_CELL2PIXEL(16)});
    gate_1_.set_gate_type(prop::GateType::Type2);
    gate_1_.open();

    gate_2_.spawn({MGC_CELL2PIXEL(23), MGC_CELL2PIXEL(12)});
    gate_2_.set_gate_type(prop::GateType::Type2);
    gate_2_.open();

    gate_3_.spawn({MGC_CELL2PIXEL(26), MGC_CELL2PIXEL(16)});
    gate_3_.set_gate_type(prop::GateType::Type2);
    gate_3_.open();

    switch ( last_exit_code_ ) {
    case 2:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_5, 1, 0 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_5, 2, 0 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_6, 3, last_exit_code_+1 });
        break;
    case 4:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_5, 1, 0 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_6, 2, last_exit_code_+1 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_5, 3, 0 });
        break;
    case 6:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_5, 1, 0 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_5, 2, 0 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_6, 3, last_exit_code_+1 });
        break;
    case 0:/*FALLTHROUGH*/
    default:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_4, 1, 0 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_6, 2, last_exit_code_+1 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_5, 3, 0 });
        break;
    }

//    signboard_.spawn({MGC_CELL2PIXEL(99), MGC_CELL2PIXEL(75)});
//    signboard_.set_talkflow_request({
//        &talkscript_1,
//        MGC_TALKSCRIPT_1_PREPARING,
//        nullptr,
//        TalkflowEffectType::Mute
//    });

}


} // namespace app

