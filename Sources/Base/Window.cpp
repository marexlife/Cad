#include "Window.hpp"
#include "SDL_video.h"
#include <stdexcept>

namespace Base {
Window::Window(const char *title)
    : window(SDL_CreateWindow(title, SDL_WINDOWPOS_CENTERED,
                              SDL_WINDOWPOS_CENTERED, SDL_WINDOW_MAXIMIZED,
                              SDL_WINDOW_MAXIMIZED, 0)) {
    if (!window) [[unlikely]] {
        throw std::runtime_error("window could not be created");
    }
}


SDL_Window *Window::value() { return window; }

Window::~Window() { SDL_DestroyWindow(window); }
}
