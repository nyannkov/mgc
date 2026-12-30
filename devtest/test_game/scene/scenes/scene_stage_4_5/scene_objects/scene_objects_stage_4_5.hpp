#ifndef MGC_SCENE_OBJECTS_STAGE_4_5_HPP
#define MGC_SCENE_OBJECTS_STAGE_4_5_HPP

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
struct SceneObjects_Stage4_5 : ISceneObjects {

    explicit SceneObjects_Stage4_5(SceneContext& scx)
        : cp_info_(scx.world_state.checkpoint_info),
          last_exit_code_(scx.world_state.scene_info.last_exit_code()),
          signboard_(scx.gamepad),
          gate_1_(scx.gamepad),
          gate_2_(scx.gamepad),
          gate_3_(scx.gamepad),
          props_ { 
            &signboard_,
            &gate_1_,
            &gate_2_,
            &gate_3_,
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


private:
    CheckpointInfo& cp_info_;

    // Enemy

    // Prop
    prop::Signboard signboard_;
    prop::Gate gate_1_;
    prop::Gate gate_2_;
    prop::Gate gate_3_;
    std::array<prop::Prop*, 4> props_;

    const int32_t last_exit_code_;
};

} // namespace app

#endif // MGC_SCENE_OBJECTS_STAGE_4_5_HPP

