#include <zephyr/kernel.h>
#include <stdio.h>
#include "profile.h"
#include "../assets/custom_fonts.h"

LV_IMG_DECLARE(profiles);

static void draw_inactive_profiles(lv_obj_t *canvas, const struct status_state *state) {
    lv_draw_img_dsc_t img_dsc;
    lv_draw_img_dsc_init(&img_dsc);

    lv_canvas_draw_img(canvas, 85, 143, &profiles, &img_dsc);
}

static void draw_active_profile(lv_obj_t *canvas, const struct status_state *state) {
    lv_draw_rect_dsc_t rect_white_dsc;
    init_rect_dsc(&rect_white_dsc, LVGL_FOREGROUND);

    int offset = state->active_profile_index * 10;

    lv_canvas_draw_rect(canvas, 85 + offset, 143, 8, 8, &rect_white_dsc);
}

void draw_profile_status(lv_obj_t *canvas, const struct status_state *state) {
    draw_inactive_profiles(canvas, state);
    draw_active_profile(canvas, state);
}

// Inverted box between the layer name and the bottom row
void draw_bt_cleared_notice(lv_obj_t *canvas, const struct status_state *state) {
    if (state->bt_cleared == 0) {
        return;
    }

    lv_draw_rect_dsc_t rect_dsc;
    init_rect_dsc(&rect_dsc, LVGL_FOREGROUND);
    lv_canvas_draw_rect(canvas, 0, 97, SCREEN_WIDTH, 41, &rect_dsc);

    // The large font only fits about 5 characters across the screen
    char who[8] = "ALL";
    if (state->bt_cleared == 1) {
        snprintf(who, sizeof(who), "BT %u", state->bt_cleared_profile + 1);
    }

    lv_draw_label_dsc_t big_dsc;
    init_label_dsc(&big_dsc, LVGL_BACKGROUND, &quinquefive_24, LV_TEXT_ALIGN_CENTER);
    lv_canvas_draw_text(canvas, 0, 99, SCREEN_WIDTH, &big_dsc, who);

    lv_draw_label_dsc_t small_dsc;
    init_label_dsc(&small_dsc, LVGL_BACKGROUND, &quinquefive_8, LV_TEXT_ALIGN_CENTER);
    lv_canvas_draw_text(canvas, 0, 126, SCREEN_WIDTH, &small_dsc, "CLEARED");
}
