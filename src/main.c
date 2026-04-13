#include "surface.h"
#include <SDL3/SDL_events.h>
#include <SDL3/SDL_init.h>
#define SDL_MAIN_USE_CALLBACKS 1
#include <SDL3/SDL_main.h>
#include "application.h"
#include "window.h" 

SDL_AppResult 
SDL_AppInit (
    void **appstate, 
    int argc, 
    char **argv
)
{
    brot3_application_t *application;
    init_application(&application);
    *appstate = application;

    create_main_window(&application->window_main);

    create_render_surface(application);

    return SDL_APP_CONTINUE;
}

SDL_AppResult 
SDL_AppIterate (
    void *appstate
)
{
    brot3_application_t *application = appstate;

    return SDL_APP_CONTINUE;
}

SDL_AppResult 
SDL_AppEvent (
    void *appstate, 
    SDL_Event *event
)
{
    brot3_application_t *application = appstate;

    switch (event->type) {
        case SDL_EVENT_QUIT:
        return SDL_APP_SUCCESS;
        break;
    }

    return SDL_APP_CONTINUE;
}

void 
SDL_AppQuit (
    void *appstate, 
    SDL_AppResult result
)
{
    brot3_application_t *application = appstate;

    destroy_render_surface(application);

    destroy_main_window(application->window_main);

    quit_application(application);
}
