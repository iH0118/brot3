#include "surface.h"
#include <SDL3/SDL_vulkan.h>
#include <stdbool.h>
#include <vulkan/vulkan_core.h>

brot3_return_t
create_render_surface (
    brot3_application_t *application
)
{
    bool status = SDL_Vulkan_CreateSurface(
        application->window_main->window, 
        application->vk_instance, 
        NULL, 
        &application->window_main->render_surface);

    if (status)
    {
        return BROT3_SUCCESS;
    }

    return BROT3_ERROR_VK_GENERIC;
}

brot3_return_t
destroy_render_surface (
    brot3_application_t *application
)
{
    vkDestroySurfaceKHR(
        application->vk_instance, 
        application->window_main->render_surface, 
        NULL
    );

    return BROT3_SUCCESS;
}
