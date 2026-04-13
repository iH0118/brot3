#ifndef _BROT3_SHADER_H
#define _BROT3_SHADER_H

#include "brot3.h"
#include <stdint.h>
#include <vulkan/vulkan_core.h>

typedef enum brot3_shader_type brot3_shader_type_t;
typedef enum brot3_shader_input_type brot3_shader_input_type_t;
typedef struct brot3_shader_input brot3_shader_input_t;
typedef struct brot3_shader brot3_shader_t;

enum brot3_shader_type {
    BROT3_SHADER_FRACTAL,
    BROT3_SHADER_PALETTE
};

enum brot3_shader_input_type {
    BROT3_SHADER_INPUT_NONE   = 0,
    BROT3_SHADER_INPUT_INT    = 0x10,
    BROT3_SHADER_INPUT_UINT   = 0x11,
    BROT3_SHADER_INPUT_FLOAT  = 0x12,
    BROT3_SHADER_INPUT_DOUBLE = 0x13,
    BROT3_SHADER_INPUT_IVEC2  = 0x20,
    BROT3_SHADER_INPUT_UVEC2  = 0x21,
    BROT3_SHADER_INPUT_VEC2   = 0x22,
    BROT3_SHADER_INPUT_DVEC2  = 0x23,
    BROT3_SHADER_INPUT_IVEC3  = 0x30,
    BROT3_SHADER_INPUT_UVEC3  = 0x31,
    BROT3_SHADER_INPUT_VEC3   = 0x32,
    BROT3_SHADER_INPUT_DVEC3  = 0x33
};

struct brot3_shader_input {
    brot3_shader_input_type_t type;
    //char id[BROT3_NAMEBUFFER_LENGTH];
    char display_name[BROT3_NAMEBUFFER_LENGTH];
};

struct brot3_shader {
    brot3_shader_type_t type;
    char name[BROT3_NAMEBUFFER_LENGTH];
    unsigned int num_inputs;
    brot3_shader_input_t *inputs;
    VkShaderModule shader_module;
};

brot3_return_t
create_shader (
    char *filepath,
    brot3_shader_t **shader
);

brot3_return_t
destroy_shader (
    brot3_shader_t *shader
);

#endif