#ifndef _BROT3_SETTINGS_H
#define _BROT3_SETTINGS_H

#include "brot3.h"
#include <stdbool.h>
#include <stdint.h>

typedef struct brot3_settings brot3_settings_t;

struct brot3_settings {
    struct {
        bool is_set;
        uint32_t vendor_id;
        uint32_t device_id;
    } gpuid_main;
    struct {
        bool is_set;
        uint32_t vendor_id;
        uint32_t device_id;
    } gpuid_bg;
};

brot3_return_t
read_settings_from_file (
    brot3_settings_t *settings,
    const char *filepath
);

brot3_return_t
write_settings_to_file (
    brot3_settings_t *settings,
    const char *filepath
);

#endif
