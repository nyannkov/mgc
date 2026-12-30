#include "scene_objects_stage_4_7.hpp"
#include "resources/generated/talkscript/talkscript_1.h"

namespace app {

void SceneObjects_Stage4_7::init() {

    gate_1_.spawn({MGC_CELL2PIXEL(5), MGC_CELL2PIXEL(9)});
    gate_1_.set_gate_type(prop::GateType::Type2);
    gate_1_.open();
    gate_1_.set_scene_transition_request({ SceneId::Stage4_4 });

    gate_2_.spawn({MGC_CELL2PIXEL(5), MGC_CELL2PIXEL(39)});
    gate_2_.set_gate_type(prop::GateType::Type2);
    gate_2_.open();
    gate_2_.set_scene_transition_request({ SceneId::Stage2_4 });

    gate_3_.spawn({MGC_CELL2PIXEL(26), MGC_CELL2PIXEL(123)});
    gate_3_.set_gate_type(prop::GateType::Type2);
    gate_3_.open();
    gate_3_.set_scene_transition_request({ SceneId::Stage5_1 });

//    signboard_.spawn({MGC_CELL2PIXEL(99), MGC_CELL2PIXEL(75)});
//    signboard_.set_talkflow_request({
//        &talkscript_1,
//        MGC_TALKSCRIPT_1_PREPARING,
//        nullptr,
//        TalkflowEffectType::Mute
//    });


}


} // namespace app

