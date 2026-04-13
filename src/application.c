#include "brot3.h"
#include "application.h"
#include <stdint.h>
#include <stdlib.h>
#include <vulkan/vulkan_core.h>
#include <SDL3/SDL_vulkan.h>

brot3_return_t
init_application (
    brot3_application_t **application
)
{
    *application = malloc(sizeof(brot3_application_t));

    if (*application == NULL)
    {
        return BROT3_ERROR_ALLOC_FAILED;
    }

    if (!SDL_Vulkan_LoadLibrary(NULL))
    {
        return BROT3_ERROR_GENERIC;
    }

    uint32_t num_required_extensions;
    const char *const *required_extensions =
        SDL_Vulkan_GetInstanceExtensions(&num_required_extensions);

    if (required_extensions == NULL)
    {
        return BROT3_ERROR_GENERIC;
    }

    VkApplicationInfo application_info = {
        .sType = VK_STRUCTURE_TYPE_APPLICATION_INFO,
        .pApplicationName = "brot3",
        .applicationVersion = VK_MAKE_VERSION(0, 0, 1),
        .pEngineName = "brot3_engine",
        .engineVersion = VK_MAKE_VERSION(0, 0, 1),
        .apiVersion = VK_API_VERSION_1_0
    };

    VkInstanceCreateInfo instance_create_info = {
        .sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
        .pApplicationInfo = &application_info,
        .enabledExtensionCount = num_required_extensions,
        .ppEnabledExtensionNames = required_extensions,
        .enabledLayerCount = 0
    };

    VkResult status = vkCreateInstance(
        &instance_create_info, 
        NULL, 
        &(*application)->vk_instance
    );

    switch (status)
    {
        case VK_SUCCESS:
        return BROT3_SUCCESS;
        break;

        case VK_ERROR_EXTENSION_NOT_PRESENT:
        case VK_ERROR_INCOMPATIBLE_DRIVER:
        return BROT3_ERROR_INCOMPATIBLE_SYSTEM;
        break;

        case VK_ERROR_OUT_OF_HOST_MEMORY:
        case VK_ERROR_OUT_OF_DEVICE_MEMORY:
        return BROT3_ERROR_OUT_OF_MEMORY;
        break;

        default:
        return BROT3_ERROR_VK_GENERIC;
        break;
    }
}

void
quit_application (
    brot3_application_t *application
)
{
    vkDestroyInstance(application->vk_instance, NULL);

    free(application);
}