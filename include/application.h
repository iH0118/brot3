#ifndef _BROT3_APPLICATION_H
#define _BROT3_APPLICATION_H

#include "brot3.h"
#include "settings.h"
#include "window.h"
#include "renderer.h"
#include <vulkan/vulkan_core.h>

typedef struct brot3_application brot3_application_t;

struct brot3_application {
    VkInstance vk_instance;
    VkPhysicalDevice pdevice_main;
    VkPhysicalDevice pdevice_bg;
    brot3_main_window_t *window_main;
    brot3_settings_t *settings;
    brot3_renderer_t *renderer_main;
    brot3_renderer_t **renderers_bg;
    unsigned int renderers_bg_count;
};

brot3_return_t
init_application (
    brot3_application_t **application
);

void
quit_application (
    brot3_application_t *application
);

#endif
