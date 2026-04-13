#ifndef _BROT3_RENDERER_H
#define _BROT3_RENDERER_H

#include "brot3.h"
#include <stdbool.h>
#include <stdint.h>
#include <vulkan/vulkan_core.h>

typedef struct brot3_renderer brot3_renderer_t;

struct brot3_renderer {
    VkDevice ldevice;
    VkQueue compute_queue;
    struct {
        struct {
            double x;
            double y;
        } coords;
        double zoom;
        uint32_t iteration_count;
    } state;
    bool is_active;
};

brot3_return_t
create_renderer (
    brot3_renderer_t **renderer
);

brot3_return_t
destroy_renderer (
    brot3_renderer_t *renderer
);

#endif
