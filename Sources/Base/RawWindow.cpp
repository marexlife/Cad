#include "RawWindow.h"

#include <SDL_video.h>
#include <SDL2/SDL.h>
#include <SDL_platform.h>

RawWindow::RawWindow(const char *title, int x, int y, int width, int height,
                     Uint32 flags)
    : window(SDL_CreateWindow(title, x, y, width, height, flags)) {}

RawWindow::~RawWindow() {
  SDL_DestroyWindow(window);
}