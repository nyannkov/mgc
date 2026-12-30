#include "scene_objects_stage_4_4.hpp"
#include "resources/generated/talkscript/talkscript_1.h"

namespace app {

void SceneObjects_Stage4_4::init() {

    gate_1_.spawn({MGC_CELL2PIXEL(5), MGC_CELL2PIXEL(20)});
    gate_1_.set_gate_type(prop::GateType::Type2);
    gate_1_.open();
    gate_1_.set_scene_transition_request(
        { SceneId::Stage4_3 }
    );

    gate_2_.spawn({MGC_CELL2PIXEL(42), MGC_CELL2PIXEL(20)});
    gate_2_.set_gate_type(prop::GateType::Type2);
    gate_2_.open();
    gate_2_.set_scene_transition_request(
        { SceneId::Stage4_5, 0, 0 }
    );
    signboard_.spawn({MGC_CELL2PIXEL(99), MGC_CELL2PIXEL(75)});
    signboard_.set_talkflow_request({
        &talkscript_1,
        MGC_TALKSCRIPT_1_PREPARING,
        nullptr,
        TalkflowEffectType::Mute
    });

    for ( auto& r : rects_s_ ) { 
        rect_init(&r, 0);
        rect_set_border_width(&r, 0);
    }
//    for ( auto& r : rects_l_ ) {
//        rect_init(&r, 0);
//        rect_set_border_width(&r, 0);
//    }

    for ( size_t i = 0; i < lines_.size(); i++ ) {
        if ( i & 0x1 ) {
            lines_[i].set_position(cell2pixel(12 + 3*i, 13));
            lines_[i].set_end_position(cell2pixel(12 + 3*(i+1), 17));
        } else {
            lines_[i].set_position(cell2pixel(12 + 3*i, 17));
            lines_[i].set_end_position(cell2pixel(12 + 3*(i+1), 13));
        }

        if ( i== 0 ) {
            lines_[i].set_color(MGC_COLOR(0.3, 0, 0.3));
        } else if ( i == lines_.size()-1 ) {
            lines_[i].set_color(MGC_COLOR(0, 0.3, 0));
        } else {
            lines_[i].set_color(MGC_COLOR(0.3, 0.3, 0.3));
        }
    }

    rect_set_position(&rects_s_[0], MGC_CELL2PIXEL(12+3*1)-4, MGC_CELL2PIXEL(13)-4);
    rect_set_inner_color(&rects_s_[0], MGC_COLOR(0.3, 0, 0.3));
    rect_set_width(&rects_s_[0], 8);
    rect_set_height(&rects_s_[0], 8);

    rect_set_position(&rects_s_[1], MGC_CELL2PIXEL(12+3*2)-4, MGC_CELL2PIXEL(17)-4);
    rect_set_inner_color(&rects_s_[1], MGC_COLOR(0, 0.3, 0));
    rect_set_width(&rects_s_[1], 8);
    rect_set_height(&rects_s_[1], 8);

    rect_set_position(&rects_s_[2], MGC_CELL2PIXEL(12+3*4)-4, MGC_CELL2PIXEL(17)-4);
    rect_set_inner_color(&rects_s_[2], MGC_COLOR(0.3, 0.3, 0.3));
    rect_set_width(&rects_s_[2], 8);
    rect_set_height(&rects_s_[2], 8);

    rect_set_position(&rects_s_[3], MGC_CELL2PIXEL(12+3*5)-4, MGC_CELL2PIXEL(13)-4);
    rect_set_inner_color(&rects_s_[3], MGC_COLOR(0.3, 0.3, 0.3));
    rect_set_width(&rects_s_[3], 8);
    rect_set_height(&rects_s_[3], 8);

    rect_set_position(&rects_s_[4], MGC_CELL2PIXEL(12+3*8)-4, MGC_CELL2PIXEL(17)-4);
    rect_set_inner_color(&rects_s_[4], MGC_COLOR(0.3, 0.3, 0.3));
    rect_set_width(&rects_s_[4], 8);
    rect_set_height(&rects_s_[4], 8);
}


} // namespace app

