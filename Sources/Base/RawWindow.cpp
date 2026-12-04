#include "RawWindow.hpp"
#include "RawRenderer.hpp"
#include "SDL_video.h"
#include <stdexcept>

RawWindow::RawWindow(Session &session, const char *title)
    : window(SDL_CreateWindow(title, SDL_WINDOWPOS_CENTERED,
                              SDL_WINDOWPOS_CENTERED, SDL_WINDOW_MAXIMIZED,
                              SDL_WINDOW_MAXIMIZED, 0)) {
    if (!window) [[unlikely]] {
        throw std::runtime_error("window could not be created");
    }

    windowId = session.addWindow(*this);
}

void quit() {}

RawWindow::~RawWindow() { SDL_DestroyWindow(window); }