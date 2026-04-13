#include "window.h"
#include "brot3.h"
#include <SDL3/SDL_video.h>
#include <SDL3/SDL_vulkan.h>
#include <stdlib.h>

brot3_return_t
create_main_window (
    brot3_main_window_t **window
)
{
    *window = malloc(sizeof(brot3_main_window_t));

    if (*window == NULL)
    {
        return BROT3_ERROR_ALLOC_FAILED;
    }

    brot3_main_window_t *window_local = *window;

    window_local->size.x = MAIN_WINDOW_SIZE_X;
    window_local->size.y = MAIN_WINDOW_SIZE_y;

    window_local->window = SDL_CreateWindow(
        "brot3",
        window_local->size.x,
        window_local->size.y,
        SDL_WINDOW_RESIZABLE | SDL_WINDOW_VULKAN
    );

    if (window_local->window == NULL)
    {
        return BROT3_ERROR_WINDOW_CREATION_FAILED;
    }

    return BROT3_SUCCESS;
}

brot3_return_t
destroy_main_window (
    brot3_main_window_t *window
)
{
    if (window == NULL)
    {
        return BROT3_OBJECT_DOESNT_EXIST;
    }

    SDL_DestroyWindow(window->window);
    free(window);

    return BROT3_SUCCESS;
}