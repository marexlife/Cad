#include "Session.hpp"
#include <RawWindow.hpp>
#include "SDL.h"
#include <format>
#include <memory>
#include <stdexcept>

Session::Session() {
    if (const int err = SDL_Init(SDL_INIT_EVERYTHING); err != 0) [[unlikely]] {
        throw std::runtime_error(
            std::format("SDL failed to init with error code: {}", err));
    }
}

Id Session::addWindow(std::shared_ptr<RawWindow> &window) { windows.emplace(window); }

void Session::subtractWindow(Id windowId) { windows.erase(windowId); }

Session::~Session() { SDL_Quit(); }