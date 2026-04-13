#ifndef _BROT3_WINDOW_H
#define _BROT3_WINDOW_H

#include "brot3.h"
#include <SDL3/SDL_video.h>
#include <stdint.h>
#include <vulkan/vulkan_core.h>

#define BROT3_WINDOW_TITLE_BUFFER_SIZE (256)

typedef struct brot3_main_window brot3_main_window_t;

struct brot3_main_window {
    struct {
        uint32_t x;
        uint32_t y;
    } size;
    SDL_Window *window;
    VkSurfaceKHR render_surface;
    char title[BROT3_WINDOW_TITLE_BUFFER_SIZE];
};

brot3_return_t
create_main_window (
    brot3_main_window_t **window
);

brot3_return_t
destroy_main_window (
    brot3_main_window_t *window
);

#endif
