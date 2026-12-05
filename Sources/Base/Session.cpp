#include "Session.hpp"
#include "SDL.h"
#include <format>
#include <stdexcept>

namespace Media {
Session::Session() {
  if (const int err = SDL_Init(SDL_INIT_EVERYTHING); err != 0) [[unlikely]] {
    throw std::runtime_error(
        std::format("SDL failed to init with error code: {}", err));
  }
}

Session::~Session() { SDL_Quit(); }
} // namespace Media
