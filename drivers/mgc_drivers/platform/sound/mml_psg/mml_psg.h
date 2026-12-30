/*
 * MIT License
 * (https://opensource.org/license/mit/)
 *
 * Copyright (c) 2025 nyannkov
 */
#ifndef MGC_DRIVERS_MML_PSG_H
#define MGC_DRIVERS_MML_PSG_H

#ifdef __cplusplus
extern "C" {
#endif

#include "mgc/common/common.h"

/* Record ID indicating no music or effect is assigned. */
#define MGC_MML_RECORD_ID_NULL     (-1)

typedef struct mgc_mml_record {
    const int id;     /* Record ID. Users can freely use values >= 0. */
    const char *mml;  /* MML string data. */
} mgc_mml_record_t;

void mml_psg_init(float mml_proc_rate);
void mml_psg_deinit(void);

bool mml_psg_play_background_music(int music_id, float fade_in_sec);
bool mml_psg_play_sound_effect(int effect_id, float fade_in_sec);
int mml_psg_get_current_background_music_id(void);

bool mml_psg_play_background_music_direct(const char *mml, float fade_in_sec);
bool mml_psg_play_sound_effect_direct(const char *mml, float fade_in_sec);
int mml_psg_get_current_sound_effect_id(void);

void mml_psg_stop_background_music(float fade_out_in_sec);
void mml_psg_stop_all_sound_effects(float fade_out_in_sec);

bool mml_psg_is_background_music_playing(void);
bool mml_psg_is_any_sound_effect_playing(void);

bool mml_psg_has_background_music_finished(void);
bool mml_psg_have_all_sound_effects_finished(void);

void mml_psg_set_master_volume(float volume);
void mml_psg_set_background_music_volume(float volume);
void mml_psg_set_sound_effect_volume(float volume);

float mml_psg_get_master_volume(void);
float mml_psg_get_background_music_volume(void);
float mml_psg_get_sound_effect_volume(void);

void mml_psg_set_psg_lpf_enabled(bool enabled);
bool mml_psg_get_psg_lpf_enabled(void);

void mml_psg_set_psg_lpf_alpha(float alpha);
float mml_psg_get_psg_lpf_alpha(void);

void mml_psg_set_background_music_list(const mgc_mml_record_t *records, size_t count);
void mml_psg_set_sound_effect_list(const  mgc_mml_record_t *records, size_t count);

void mml_psg_set_callback_background_music(
    void (*cb)(uint8_t ch, int32_t param, void * ctx),
    void *ctx
);
void mml_psg_set_callback_sound_effect(
    void (*cb)(uint8_t ch, int32_t param, void * ctx),
    void *ctx
);

void mml_psg_set_speed_factor(float factor);
float mml_psg_get_speed_factor(void);

void mml_psg_shift_pitch_by_degree(int16_t degree);
int16_t mml_psg_get_pitch_shift_in_degree(void);

void mml_psg_set_sound_effect_speed_factor(float factor);
float mml_psg_get_sound_effect_speed_factor(void);

void mml_psg_shift_sound_effect_pitch_by_degree(int16_t degree);
int16_t mml_psg_get_sound_effect_pitch_shift_in_degree(void);

void mml_psg_finish_primary_loop(bool force);

#ifdef __cplusplus
}/* extern "C" */
#endif

#endif/*MGC_DRIVERS_MML_PSG_H*/
