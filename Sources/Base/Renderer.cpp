#include "Renderer.hpp"
#include "SDL_render.h"
#include "Window.hpp"
#include <stdexcept>

namespace Media {
Renderer::Renderer(Window *window)
    : renderer(SDL_CreateRenderer(window->window, -1, 0)) {
  if (!renderer) [[unlikely]] {
    throw std::runtime_error("failed to create renderer");
  }

  SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
}

Renderer::~Renderer() { SDL_DestroyRenderer(renderer); }
} // namespace Media
