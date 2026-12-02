#include "RawWindow.h"
#include "SDL_events.h"

#include <SDL_video.h>
#include <SDL_platform.h>
#include <cstdlib>

RawWindow::RawWindow(const char *title,
            int x, int y, int width, int height)
    : window(SDL_CreateWindow(title, x, y, width, height, 0)) {
    SDL_ShowWindow(window);
}

void RawWindow::update() {
    SDL_Event event;
    
    while (SDL_PollEvent(&event)) {
        switch (event.type) {
            case SDL_WINDOWEVENT_CLOSE:
            quitRequested = true;
            break;
            default:
            break;
        }
    }
}

bool RawWindow::getIsQuitRequested() const { return quitRequested; }

RawWindow::~RawWindow() {
  SDL_DestroyWindow(window);
}