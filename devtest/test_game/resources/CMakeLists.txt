cmake_minimum_required(VERSION 3.14)

project(resources C)

include(resource_gen.cmake)

add_library(resources_config INTERFACE)
target_include_directories(resources_config INTERFACE "${CMAKE_CURRENT_SOURCE_DIR}")

set(STAGE_MAP_TOWER_FONT_CSVS
    "${RESOURCE_DIR}/stage/map/tower_front/csv/map_tower_front_back_tower.csv"
    "${RESOURCE_DIR}/stage/map/tower_front/csv/map_tower_front_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/tower_front/map_tower_front.tmx" 
    "${STAGE_MAP_TOWER_FONT_CSVS}"
    "${RESOURCE_DIR}/stage/map/tower_front/csv"
    --tile-or128 block
    --border block
)
set(STAGE_MAP_TOWER_FRONT_BG_CSVS
    "${RESOURCE_DIR}/stage/map/tower_front/csv/map_tower_front_bg_back.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/tower_front/map_tower_front_bg.tmx" 
    "${STAGE_MAP_TOWER_FRONT_BG_CSVS}"
    "${RESOURCE_DIR}/stage/map/tower_front/csv"
)
set(STAGE_MAP_CORRIDOR_CSVS
    "${RESOURCE_DIR}/stage/map/corridor/csv/map_corridor_block.csv"
    "${RESOURCE_DIR}/stage/map/corridor/csv/map_corridor_back.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/corridor/map_corridor.tmx"
    "${STAGE_MAP_CORRIDOR_CSVS}"
    "${RESOURCE_DIR}/stage/map/corridor/csv"
    --tile-or128 block
)
set(STAGE_MAP_STAGE_1_1_CSVS
    "${RESOURCE_DIR}/stage/map/stage_1_1/csv/map_stage_1_1_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_1/csv/map_stage_1_1_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_1/csv/map_stage_1_1_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_1/csv/map_stage_1_1_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_1/csv/map_stage_1_1_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_1_1/map_stage_1_1.tmx"
    "${STAGE_MAP_STAGE_1_1_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_1_1/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_1_2_CSVS
    "${RESOURCE_DIR}/stage/map/stage_1_2/csv/map_stage_1_2_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_2/csv/map_stage_1_2_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_2/csv/map_stage_1_2_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_2/csv/map_stage_1_2_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_2/csv/map_stage_1_2_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_1_2/map_stage_1_2.tmx"
    "${STAGE_MAP_STAGE_1_2_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_1_2/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_1_3_CSVS
    "${RESOURCE_DIR}/stage/map/stage_1_3/csv/map_stage_1_3_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_3/csv/map_stage_1_3_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_3/csv/map_stage_1_3_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_3/csv/map_stage_1_3_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_3/csv/map_stage_1_3_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_1_3/map_stage_1_3.tmx"
    "${STAGE_MAP_STAGE_1_3_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_1_3/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_1_4_CSVS
    "${RESOURCE_DIR}/stage/map/stage_1_4/csv/map_stage_1_4_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_4/csv/map_stage_1_4_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_4/csv/map_stage_1_4_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_4/csv/map_stage_1_4_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_4/csv/map_stage_1_4_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_1_4/map_stage_1_4.tmx"
    "${STAGE_MAP_STAGE_1_4_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_1_4/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_1_5_CSVS
    "${RESOURCE_DIR}/stage/map/stage_1_5/csv/map_stage_1_5_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_5/csv/map_stage_1_5_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_5/csv/map_stage_1_5_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_5/csv/map_stage_1_5_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_5/csv/map_stage_1_5_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_1_5/map_stage_1_5.tmx"
    "${STAGE_MAP_STAGE_1_5_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_1_5/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_1_6_CSVS
    "${RESOURCE_DIR}/stage/map/stage_1_6/csv/map_stage_1_6_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_6/csv/map_stage_1_6_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_6/csv/map_stage_1_6_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_6/csv/map_stage_1_6_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_6/csv/map_stage_1_6_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_1_6/map_stage_1_6.tmx"
    "${STAGE_MAP_STAGE_1_6_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_1_6/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_1_7_CSVS
    "${RESOURCE_DIR}/stage/map/stage_1_7/csv/map_stage_1_7_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_7/csv/map_stage_1_7_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_7/csv/map_stage_1_7_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_7/csv/map_stage_1_7_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_1_7/csv/map_stage_1_7_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_1_7/map_stage_1_7.tmx"
    "${STAGE_MAP_STAGE_1_7_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_1_7/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_2_1_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_1/csv/map_stage_2_1_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_1/csv/map_stage_2_1_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_1/csv/map_stage_2_1_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_1/csv/map_stage_2_1_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_1/csv/map_stage_2_1_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_1/map_stage_2_1.tmx"
    "${STAGE_MAP_STAGE_2_1_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_1/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_2_2_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_2/csv/map_stage_2_2_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_2/csv/map_stage_2_2_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_2/csv/map_stage_2_2_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_2/csv/map_stage_2_2_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_2/csv/map_stage_2_2_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_2/map_stage_2_2.tmx"
    "${STAGE_MAP_STAGE_2_2_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_2/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_2_3_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_3/csv/map_stage_2_3_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_3/csv/map_stage_2_3_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_3/csv/map_stage_2_3_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_3/csv/map_stage_2_3_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_3/csv/map_stage_2_3_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_3/map_stage_2_3.tmx"
    "${STAGE_MAP_STAGE_2_3_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_3/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_2_4_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_4/csv/map_stage_2_4_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_4/csv/map_stage_2_4_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_4/csv/map_stage_2_4_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_4/csv/map_stage_2_4_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_4/csv/map_stage_2_4_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_4/map_stage_2_4.tmx"
    "${STAGE_MAP_STAGE_2_4_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_4/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_2_5_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_5/csv/map_stage_2_5_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_5/csv/map_stage_2_5_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_5/csv/map_stage_2_5_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_5/csv/map_stage_2_5_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_5/csv/map_stage_2_5_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_5/map_stage_2_5.tmx"
    "${STAGE_MAP_STAGE_2_5_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_5/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_2_6_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_6/csv/map_stage_2_6_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_6/csv/map_stage_2_6_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_6/csv/map_stage_2_6_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_6/csv/map_stage_2_6_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_6/csv/map_stage_2_6_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_6/map_stage_2_6.tmx"
    "${STAGE_MAP_STAGE_2_6_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_6/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_2_7_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_7/csv/map_stage_2_7_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_7/csv/map_stage_2_7_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_7/csv/map_stage_2_7_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_7/csv/map_stage_2_7_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_7/csv/map_stage_2_7_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_7/map_stage_2_7.tmx"
    "${STAGE_MAP_STAGE_2_7_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_7/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_2_8_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_8/csv/map_stage_2_8_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_8/csv/map_stage_2_8_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_8/csv/map_stage_2_8_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_8/csv/map_stage_2_8_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_8/csv/map_stage_2_8_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_8/map_stage_2_8.tmx"
    "${STAGE_MAP_STAGE_2_8_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_8/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_2_9_CSVS
    "${RESOURCE_DIR}/stage/map/stage_2_9/csv/map_stage_2_9_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_9/csv/map_stage_2_9_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_9/csv/map_stage_2_9_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_9/csv/map_stage_2_9_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_9/csv/map_stage_2_9_one_way_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_2_9/csv/map_stage_2_9_front.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_2_9/map_stage_2_9.tmx"
    "${STAGE_MAP_STAGE_2_9_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_2_9/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_3_1_CSVS
    "${RESOURCE_DIR}/stage/map/stage_3_1/csv/map_stage_3_1_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_1/csv/map_stage_3_1_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_1/csv/map_stage_3_1_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_1/csv/map_stage_3_1_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_1/csv/map_stage_3_1_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_3_1/map_stage_3_1.tmx"
    "${STAGE_MAP_STAGE_3_1_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_3_1/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_3_2_CSVS
    "${RESOURCE_DIR}/stage/map/stage_3_2/csv/map_stage_3_2_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_2/csv/map_stage_3_2_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_2/csv/map_stage_3_2_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_2/csv/map_stage_3_2_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_2/csv/map_stage_3_2_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_3_2/map_stage_3_2.tmx"
    "${STAGE_MAP_STAGE_3_2_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_3_2/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_3_3_CSVS
    "${RESOURCE_DIR}/stage/map/stage_3_3/csv/map_stage_3_3_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_3/csv/map_stage_3_3_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_3/csv/map_stage_3_3_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_3/csv/map_stage_3_3_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_3/csv/map_stage_3_3_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_3_3/map_stage_3_3.tmx"
    "${STAGE_MAP_STAGE_3_3_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_3_3/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_3_4_CSVS
    "${RESOURCE_DIR}/stage/map/stage_3_4/csv/map_stage_3_4_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_4/csv/map_stage_3_4_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_4/csv/map_stage_3_4_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_4/csv/map_stage_3_4_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_4/csv/map_stage_3_4_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_3_4/map_stage_3_4.tmx"
    "${STAGE_MAP_STAGE_3_4_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_3_4/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_3_5_CSVS
    "${RESOURCE_DIR}/stage/map/stage_3_5/csv/map_stage_3_5_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_5/csv/map_stage_3_5_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_5/csv/map_stage_3_5_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_5/csv/map_stage_3_5_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_5/csv/map_stage_3_5_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_3_5/map_stage_3_5.tmx"
    "${STAGE_MAP_STAGE_3_5_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_3_5/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_3_6_CSVS
    "${RESOURCE_DIR}/stage/map/stage_3_6/csv/map_stage_3_6_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_6/csv/map_stage_3_6_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_6/csv/map_stage_3_6_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_6/csv/map_stage_3_6_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_6/csv/map_stage_3_6_one_way_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_6/csv/map_stage_3_6_front.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_3_6/map_stage_3_6.tmx"
    "${STAGE_MAP_STAGE_3_6_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_3_6/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_3_7_CSVS
    "${RESOURCE_DIR}/stage/map/stage_3_7/csv/map_stage_3_7_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_7/csv/map_stage_3_7_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_7/csv/map_stage_3_7_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_7/csv/map_stage_3_7_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_3_7/csv/map_stage_3_7_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_3_7/map_stage_3_7.tmx"
    "${STAGE_MAP_STAGE_3_7_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_3_7/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_4_1_CSVS
    "${RESOURCE_DIR}/stage/map/stage_4_1/csv/map_stage_4_1_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_1/csv/map_stage_4_1_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_1/csv/map_stage_4_1_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_1/csv/map_stage_4_1_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_1/csv/map_stage_4_1_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_4_1/map_stage_4_1.tmx"
    "${STAGE_MAP_STAGE_4_1_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_4_1/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_4_2_CSVS
    "${RESOURCE_DIR}/stage/map/stage_4_2/csv/map_stage_4_2_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_2/csv/map_stage_4_2_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_2/csv/map_stage_4_2_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_2/csv/map_stage_4_2_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_2/csv/map_stage_4_2_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_4_2/map_stage_4_2.tmx"
    "${STAGE_MAP_STAGE_4_2_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_4_2/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_4_3_CSVS
    "${RESOURCE_DIR}/stage/map/stage_4_3/csv/map_stage_4_3_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_3/csv/map_stage_4_3_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_3/csv/map_stage_4_3_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_3/csv/map_stage_4_3_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_3/csv/map_stage_4_3_one_way_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_3/csv/map_stage_4_3_front.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_4_3/map_stage_4_3.tmx"
    "${STAGE_MAP_STAGE_4_3_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_4_3/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_4_4_CSVS
    "${RESOURCE_DIR}/stage/map/stage_4_4/csv/map_stage_4_4_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_4/csv/map_stage_4_4_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_4/csv/map_stage_4_4_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_4/csv/map_stage_4_4_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_4/csv/map_stage_4_4_one_way_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_4/csv/map_stage_4_4_front.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_4_4/map_stage_4_4.tmx"
    "${STAGE_MAP_STAGE_4_4_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_4_4/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_4_5_CSVS
    "${RESOURCE_DIR}/stage/map/stage_4_5/csv/map_stage_4_5_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_5/csv/map_stage_4_5_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_5/csv/map_stage_4_5_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_5/csv/map_stage_4_5_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_5/csv/map_stage_4_5_one_way_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_5/csv/map_stage_4_5_front.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_4_5/map_stage_4_5.tmx"
    "${STAGE_MAP_STAGE_4_5_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_4_5/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_4_6_CSVS
    "${RESOURCE_DIR}/stage/map/stage_4_6/csv/map_stage_4_6_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_6/csv/map_stage_4_6_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_6/csv/map_stage_4_6_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_6/csv/map_stage_4_6_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_6/csv/map_stage_4_6_one_way_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_6/csv/map_stage_4_6_front.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_4_6/map_stage_4_6.tmx"
    "${STAGE_MAP_STAGE_4_6_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_4_6/csv"
    --tile-or128 block one_way_block ladder needle
)
set(STAGE_MAP_STAGE_4_7_CSVS
    "${RESOURCE_DIR}/stage/map/stage_4_7/csv/map_stage_4_7_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_7/csv/map_stage_4_7_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_7/csv/map_stage_4_7_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_7/csv/map_stage_4_7_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_7/csv/map_stage_4_7_one_way_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_4_7/csv/map_stage_4_7_front.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_4_7/map_stage_4_7.tmx"
    "${STAGE_MAP_STAGE_4_7_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_4_7/csv"
    --tile-or128 block one_way_block ladder needle water
)
set(STAGE_MAP_STAGE_5_1_CSVS
    "${RESOURCE_DIR}/stage/map/stage_5_1/csv/map_stage_5_1_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_5_1/csv/map_stage_5_1_ladder.csv"
    "${RESOURCE_DIR}/stage/map/stage_5_1/csv/map_stage_5_1_water.csv"
    "${RESOURCE_DIR}/stage/map/stage_5_1/csv/map_stage_5_1_needle.csv"
    "${RESOURCE_DIR}/stage/map/stage_5_1/csv/map_stage_5_1_one_way_block.csv"
    "${RESOURCE_DIR}/stage/map/stage_5_1/csv/map_stage_5_1_front.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/stage_5_1/map_stage_5_1.tmx"
    "${STAGE_MAP_STAGE_5_1_CSVS}"
    "${RESOURCE_DIR}/stage/map/stage_5_1/csv"
    --tile-or128 block one_way_block ladder needle water
)

set(STAGE_MAP_SHOP_CSVS
    "${RESOURCE_DIR}/stage/map/shop/csv/map_shop_back_0.csv"
    "${RESOURCE_DIR}/stage/map/shop/csv/map_shop_back_1.csv"
    "${RESOURCE_DIR}/stage/map/shop/csv/map_shop_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/shop/map_shop.tmx"
    "${STAGE_MAP_SHOP_CSVS}"
    "${RESOURCE_DIR}/stage/map/shop/csv"
    --border block
)

set(STAGE_MAP_LOG_TERMINAL_CSVS
    "${RESOURCE_DIR}/stage/map/log_terminal/csv/map_log_terminal_back.csv"
    "${RESOURCE_DIR}/stage/map/log_terminal/csv/map_log_terminal_block.csv"
    "${RESOURCE_DIR}/stage/map/log_terminal/csv/map_log_terminal_ladder.csv"
    "${RESOURCE_DIR}/stage/map/log_terminal/csv/map_log_terminal_water.csv"
    "${RESOURCE_DIR}/stage/map/log_terminal/csv/map_log_terminal_needle.csv"
    "${RESOURCE_DIR}/stage/map/log_terminal/csv/map_log_terminal_one_way_block.csv"
)
add_stage_csv_gen(
    "${RESOURCE_DIR}/stage/map/log_terminal/map_log_terminal.tmx"
    "${STAGE_MAP_LOG_TERMINAL_CSVS}"
    "${RESOURCE_DIR}/stage/map/log_terminal/csv"
    --tile-or128 block one_way_block ladder needle water
)


set(STAGE_MAP_CSVS
    ${STAGE_MAP_TOWER_FONT_CSVS}
    ${STAGE_MAP_TOWER_FRONT_BG_CSVS}
    ${STAGE_MAP_CORRIDOR_CSVS}
    ${STAGE_MAP_STAGE_1_1_CSVS}
    ${STAGE_MAP_STAGE_1_2_CSVS}
    ${STAGE_MAP_STAGE_1_3_CSVS}
    ${STAGE_MAP_STAGE_1_4_CSVS}
    ${STAGE_MAP_STAGE_1_5_CSVS}
    ${STAGE_MAP_STAGE_1_6_CSVS}
    ${STAGE_MAP_STAGE_1_7_CSVS}
    ${STAGE_MAP_STAGE_2_1_CSVS}
    ${STAGE_MAP_STAGE_2_2_CSVS}
    ${STAGE_MAP_STAGE_2_3_CSVS}
    ${STAGE_MAP_STAGE_2_4_CSVS}
    ${STAGE_MAP_STAGE_2_5_CSVS}
    ${STAGE_MAP_STAGE_2_6_CSVS}
    ${STAGE_MAP_STAGE_2_7_CSVS}
    ${STAGE_MAP_STAGE_2_8_CSVS}
    ${STAGE_MAP_STAGE_2_9_CSVS}
    ${STAGE_MAP_STAGE_3_1_CSVS}
    ${STAGE_MAP_STAGE_3_2_CSVS}
    ${STAGE_MAP_STAGE_3_3_CSVS}
    ${STAGE_MAP_STAGE_3_4_CSVS}
    ${STAGE_MAP_STAGE_3_5_CSVS}
    ${STAGE_MAP_STAGE_3_6_CSVS}
    ${STAGE_MAP_STAGE_3_7_CSVS}
    ${STAGE_MAP_STAGE_4_1_CSVS}
    ${STAGE_MAP_STAGE_4_2_CSVS}
    ${STAGE_MAP_STAGE_4_3_CSVS}
    ${STAGE_MAP_STAGE_4_4_CSVS}
    ${STAGE_MAP_STAGE_4_5_CSVS}
    ${STAGE_MAP_STAGE_4_6_CSVS}
    ${STAGE_MAP_STAGE_4_7_CSVS}
    ${STAGE_MAP_STAGE_5_1_CSVS}
    ${STAGE_MAP_SHOP_CSVS}
    ${STAGE_MAP_LOG_TERMINAL_CSVS}
)

foreach(CSV_FILE ${STAGE_MAP_CSVS})
    add_map_gen("${CSV_FILE}" "${GEN_DIR}/map" --compression runlength)
endforeach()

add_map_gen("${RESOURCE_DIR}/menu/map/item_name_plate.csv" "${GEN_DIR}/map" --compression runlength)

add_tileset_gen("${RESOURCE_DIR}/stage/tileset/tileset_map_elements.bmp" "${GEN_DIR}/tileset" --count 100)
add_tileset_gen("${RESOURCE_DIR}/stage/tileset/tileset_shop_elements.bmp" "${GEN_DIR}/tileset" --count 100)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_items.bmp" "${GEN_DIR}/tileset" --count 16 --width 8 --height 8)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_block.bmp" "${GEN_DIR}/tileset" --count 2)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_static_objects.bmp" "${GEN_DIR}/tileset" --count 16)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_static_objects_16x24.bmp" "${GEN_DIR}/tileset" --count 3 --width 16 --height 24)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_static_objects_16x48.bmp" "${GEN_DIR}/tileset" --count 2 --width 16 --height 48)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_static_objects_48x24.bmp" "${GEN_DIR}/tileset" --count 3 --width 48 --height 24)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_static_objects_20x32.bmp" "${GEN_DIR}/tileset" --count 1 --width 20 --height 32)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_hen.bmp" "${GEN_DIR}/tileset" --width 6 --height 10)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_chick.bmp" "${GEN_DIR}/tileset" --width 6 --height 10)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_florist.bmp" "${GEN_DIR}/tileset" --width 16 --height 24)
add_tileset_gen("${RESOURCE_DIR}/tileset/tileset_light_rays.bmp" "${GEN_DIR}/tileset" --count 3)
add_tileset_gen("${RESOURCE_DIR}/menu/tileset/tileset_menu_item.bmp" "${GEN_DIR}/tileset")
add_tileset_gen("${RESOURCE_DIR}/menu/tileset/tileset_menu_weapon.bmp" "${GEN_DIR}/tileset")
add_tileset_gen("${RESOURCE_DIR}/menu/tileset/tileset_menu_cursor.bmp" "${GEN_DIR}/tileset")
add_tileset_gen("${RESOURCE_DIR}/menu/tileset/tileset_menu_display.bmp" "${GEN_DIR}/tileset")

add_talkscript_gen("${RESOURCE_DIR}/talkscript/jp/talkscript_1.yml" "${GEN_DIR}/talkscript")

add_btree_gen("${RESOURCE_DIR}/btree/test_btree.yaml" "${GEN_DIR}/btree")
add_btree_gen("${RESOURCE_DIR}/btree/btree_chase.yml" "${GEN_DIR}/btree")

add_item_descriptors_gen("${RESOURCE_DIR}/item_descriptors/jp/item_descriptors_item.yml" "${GEN_DIR}/item_descriptors")
add_item_descriptors_gen("${RESOURCE_DIR}/item_descriptors/jp/item_descriptors_weapon.yml" "${GEN_DIR}/item_descriptors")

set(K8X12_SUBSET "${RESOURCE_DIR}/font/k8x12_subset.txt")
add_font_subset_gen("${K8X12_SUBSET}"
    "${RESOURCE_DIR}/talkscript/jp/talkscript_1.yml"
    "${RESOURCE_DIR}/item_descriptors/jp/item_descriptors_item.yml"
    "${RESOURCE_DIR}/item_descriptors/jp/item_descriptors_weapon.yml"
)
add_font_gen("${ASSETS_PATH}/fonts/k8x12/k8x12.bdf" "${K8X12_SUBSET}" "${GEN_DIR}/font")
add_font_gen("${ASSETS_PATH}/fonts/misaki/misaki_gothic.bdf" "${RESOURCE_DIR}/font/misaki_subset.txt" "${GEN_DIR}/font")

add_library(${PROJECT_NAME} STATIC
    ${RESOURCE_SOURCES}
)

anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/player/anim_player.yml" 
    "${RESOURCE_DIR}/tileset/tileset_player.bmp"
    "${GEN_DIR}/anim/player"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/attack/anim_attack.yml" 
    "${RESOURCE_DIR}/tileset/tileset_attack.bmp"
    "${GEN_DIR}/anim/attack"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/attack_lance/anim_attack_lance.yml" 
    "${RESOURCE_DIR}/tileset/tileset_attack_lance.bmp"
    "${GEN_DIR}/anim/attack_lance"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/attack_bursting/anim_attack_bursting.yml" 
    "${RESOURCE_DIR}/tileset/tileset_attack_bursting.bmp"
    "${GEN_DIR}/anim/attack_bursting"
    --width 64 --height 64 
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/block_breaking/anim_block_breaking.yml" 
    "${RESOURCE_DIR}/tileset/tileset_block_breaking_24x24.bmp"
    "${GEN_DIR}/anim/block_breaking"
    --width 24 --height 24 
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/enemy/skyfish/anim_skyfish.yml" 
    "${RESOURCE_DIR}/tileset/tileset_skyfish.bmp"
    "${GEN_DIR}/anim/enemy/skyfish"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/enemy/walker/anim_walker.yml" 
    "${RESOURCE_DIR}/tileset/tileset_walker.bmp"
    "${GEN_DIR}/anim/enemy/walker"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/enemy/floaty_fish/anim_floaty_fish.yml" 
    "${RESOURCE_DIR}/tileset/tileset_floaty_fish.bmp"
    "${GEN_DIR}/anim/enemy/floaty_fish"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/enemy/balloon/anim_balloon.yml" 
    "${RESOURCE_DIR}/tileset/tileset_balloon.bmp"
    "${GEN_DIR}/anim/enemy/balloon"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/enemy/spectator/anim_spectator.yml" 
    "${RESOURCE_DIR}/tileset/tileset_spectator.bmp"
    "${GEN_DIR}/anim/enemy/spectator"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/effect/vortex/anim_effect_vortex.yml" 
    "${RESOURCE_DIR}/tileset/tileset_vortex.bmp"
    "${GEN_DIR}/anim/effect/vortex"
    --width 16 --height 16
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/prop/portal/anim_portal.yml" 
    "${RESOURCE_DIR}/tileset/tileset_static_objects_16x24.bmp"
    "${GEN_DIR}/anim/prop/portal"
    --width 16 --height 24
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/prop/jewel/anim_jewel.yml" 
    "${RESOURCE_DIR}/tileset/tileset_static_objects_8x8.bmp"
    "${GEN_DIR}/anim/prop/jewel"
    --width 8 --height 8 
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/prop/target_balloon/anim_target_balloon.yml" 
    "${RESOURCE_DIR}/tileset/tileset_target_balloon.bmp"
    "${GEN_DIR}/anim/prop/target_balloon"
    --width 16 --height 16 
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/enemy/dancer/anim_boss_dancer.yml"
    "${RESOURCE_DIR}/tileset/tileset_boss_dancer.bmp"
    "${GEN_DIR}/anim/enemy/dancer"
    --width 20 --height 32 
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/enemy/lancer/anim_boss_lancer.yml"
    "${RESOURCE_DIR}/tileset/tileset_boss_lancer.bmp"
    "${GEN_DIR}/anim/enemy/lancer"
    --width 20 --height 32 
)
anim_cmake_list_gen(
    "${RESOURCE_DIR}/anim/enemy/rocker/anim_boss_rocker.yml"
    "${RESOURCE_DIR}/tileset/tileset_boss_rocker.bmp"
    "${GEN_DIR}/anim/enemy/rocker"
    --width 20 --height 32 
)

add_subdirectory(mml)

target_link_libraries(${PROJECT_NAME} PUBLIC 
    resources_config
    anim_player
    anim_attack
    anim_attack_lance
    anim_attack_bursting
    anim_block_breaking
    anim_skyfish
    anim_walker
    anim_floaty_fish
    anim_balloon
    anim_spectator
    anim_boss_dancer
    anim_boss_lancer
    anim_boss_rocker
    anim_portal
    anim_jewel
    anim_target_balloon
    anim_effect_vortex
    mml
)

