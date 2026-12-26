#pragma once

#include <lvgl.h>
#include "util.h"

void draw_profile_status(lv_obj_t *canvas, const struct status_state *state);
void draw_bt_cleared_notice(lv_obj_t *canvas, const struct status_state *state);