#include "scene_objects_stage_5_1.hpp"
#include "resources/generated/talkscript/talkscript_1.h"

namespace app {

void SceneObjects_Stage5_1::init() {

    gate_1_.spawn({MGC_CELL2PIXEL(6), MGC_CELL2PIXEL(9)});
    gate_1_.set_gate_type(prop::GateType::Type2);
    gate_1_.open();
    gate_1_.set_scene_transition_request({ SceneId::Stage4_7 });

    gate_2_.spawn({MGC_CELL2PIXEL(16), MGC_CELL2PIXEL(60)});
    gate_2_.set_gate_type(prop::GateType::Type2);
    gate_2_.close();
    //gate_2_.set_scene_transition_request({ SceneId::Stage5_2 });

    signboard_.spawn({MGC_CELL2PIXEL(15), MGC_CELL2PIXEL(60)});
    signboard_.set_talkflow_request({
        &talkscript_1,
        MGC_TALKSCRIPT_1_PREPARING,
        nullptr,
        TalkflowEffectType::Mute
    });


}


} // namespace app

