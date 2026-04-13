#include "renderer.h"
#include "brot3.h"
#include <stdlib.h>

brot3_return_t
create_renderer (
    brot3_renderer_t **renderer
)
{
    *renderer = malloc(sizeof(brot3_renderer_t));

    if (*renderer == NULL)
    {
        return BROT3_ERROR_ALLOC_FAILED;
    }

    brot3_renderer_t *renderer_p = *renderer;

    


}

brot3_return_t
destroy_renderer (
    brot3_renderer_t *renderer
)
{

}