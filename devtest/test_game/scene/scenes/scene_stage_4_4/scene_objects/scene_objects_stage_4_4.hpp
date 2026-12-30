#ifndef MGC_SCENE_OBJECTS_STAGE_4_4_HPP
#define MGC_SCENE_OBJECTS_STAGE_4_4_HPP

#include <utility>
#include "mgc_cpp/mgc.hpp"
#include "scene/scene_context.hpp"
#include "scene/interface/iscene_objects.hpp"
#include "entity/enemy/walker/walker.hpp"
#include "entity/item/potion/potion.hpp"
#include "entity/item/elixir/elixir.hpp"
#include "entity/prop/gate/gate.hpp"
#include "entity/prop/signboard/signboard.hpp"
#include "entity/prop/portal/portal.hpp"
#include "entity/block/pushable_block/pushable_block.hpp"
#include "utils/line/line.hpp"

namespace app {
struct SceneObjects_Stage4_4 : ISceneObjects {

    explicit SceneObjects_Stage4_4(SceneContext& scx)
        : cp_info_(scx.world_state.checkpoint_info),
          signboard_(scx.gamepad),
          gate_1_(scx.gamepad),
          gate_2_(scx.gamepad),
          props_ { 
            &signboard_,
            &gate_1_,
            &gate_2_
          } { 
     }

    void init();

    ArrayViewer<prop::Prop*> props() override {
        return { props_.data(), props_.size() };
    }
    ArrayViewer<enemy::Enemy*> enemies() override { return {}; }
    ArrayViewer<item::Item*> items() override { return {}; }
    ArrayViewer<block::Block*> blocks() override { return {}; }
    ArrayViewer<civilian::Civilian*> civils() override { return {}; }
    ArrayViewer<carrier::Carrier*> carriers() override { return {}; }

    auto& lines() { return lines_; }
    auto& rects_s() { return rects_s_; }

    void draw(
        FramebufferT& fb,
        mgc::math::Vec2i& cam_pos
    ) override {

        mgc_framebuffer_t fb_c = {
            fb.data(),
            fb.width(),
            fb.height()
        };
        mgc_point_t cam_pos_c = { cam_pos.x, cam_pos.y };

        ISceneObjects::draw(fb, cam_pos);

        for (auto& line: lines_) {
            line.draw(fb, cam_pos);
        }
        for (auto& rect: rects_s_ ) {
            rect_draw(&rect, &fb_c, &cam_pos_c, nullptr);
        }
    }

private:
    CheckpointInfo& cp_info_;

    // Enemy

    // Prop
    prop::Signboard signboard_;
    prop::Gate gate_1_;
    prop::Gate gate_2_;
    std::array<prop::Prop*, 3> props_;

    std::array<Line, 9> lines_;
    std::array<mgc_rect_t, 5> rects_s_;
//    std::array<mgc_rect_t, 2> rects_l_;
};

} // namespace app

#endif // MGC_SCENE_OBJECTS_STAGE_4_4_HPP

