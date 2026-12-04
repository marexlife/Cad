#include "RawSession.hpp"
#include "SDL.h"
#include <RawWindow.hpp>
#include <format>
#include <stdexcept>

RawSession::RawSession() {
    if (const int err = SDL_Init(SDL_INIT_EVERYTHING); err != 0) [[unlikely]] {
        throw std::runtime_error(
            std::format("SDL failed to init with error code: {}", err));
    }
}

RawSession::~RawSession() { SDL_Quit(); }