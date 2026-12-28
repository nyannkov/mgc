#include "scene_objects_stage_4_6.hpp"
#include "resources/generated/talkscript/talkscript_1.h"

namespace app {

void SceneObjects_Stage4_6::init() {

    gate_1_.spawn({MGC_CELL2PIXEL(21), MGC_CELL2PIXEL(12)});
    gate_1_.set_gate_type(prop::GateType::Type2);
    gate_1_.open();

    gate_2_.spawn({MGC_CELL2PIXEL(23), MGC_CELL2PIXEL(16)});
    gate_2_.set_gate_type(prop::GateType::Type2);
    gate_2_.open();

    gate_3_.spawn({MGC_CELL2PIXEL(25), MGC_CELL2PIXEL(12)});
    gate_3_.set_gate_type(prop::GateType::Type2);
    gate_3_.open();

//    signboard_.spawn({MGC_CELL2PIXEL(99), MGC_CELL2PIXEL(75)});
//    signboard_.set_talkflow_request({
//        &talkscript_1,
//        MGC_TALKSCRIPT_1_PREPARING,
//        nullptr,
//        TalkflowEffectType::Mute
//    });

    switch ( last_exit_code_ ) {
    case 1:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_5, 1, 0 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_5, 2, last_exit_code_+1 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_5, 3, 0 });
        break;
    case 3:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_5, 1, 0 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_5, 2, last_exit_code_+1 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_5, 3, 0 });
        break;
    case 5:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_5, 1, last_exit_code_+1 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_5, 2, 0 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_5, 3, 0 });
        break;
    case 7:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_5, 1, 0 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_7, 2, 0 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_5, 3, 0 });
        break;
    default:
        gate_1_.set_scene_transition_request({ SceneId::Stage4_5, 1, 0 });
        gate_2_.set_scene_transition_request({ SceneId::Stage4_5, 2, 0 });
        gate_3_.set_scene_transition_request({ SceneId::Stage4_5, 3, 0 });
        break;
    }

}


} // namespace app

