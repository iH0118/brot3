#ifndef _BROT3_SURFACE_H
#define _BROT3_SURFACE_H

#include "application.h"
#include "brot3.h"

brot3_return_t
create_render_surface (
    brot3_application_t *application
);

brot3_return_t
destroy_render_surface (
    brot3_application_t *application
);

#endif