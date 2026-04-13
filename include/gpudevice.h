#ifndef _BROT3_GPUDEVICE_H
#define _BROT3_GPUDEVICE_H

#include <vulkan/vulkan_core.h>

typedef struct brot3_gpudevice brot3_gpudevice_t;

struct brot3_gpudevice {
    VkPhysicalDeviceType type;
};

#endif
