#include "Renderer.hpp"
#include "SDL_render.h"
#include "Window.hpp"
#include <stdexcept>

namespace Base {
Renderer::Renderer(Window *window)
    : renderer(SDL_CreateRenderer(window->value(), -1, 0)) {
  if (!renderer) [[unlikely]] {
    throw std::runtime_error("failed to create renderer");
  }

  SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
}

Renderer::~Renderer() { SDL_DestroyRenderer(renderer); }
} // namespace Base
