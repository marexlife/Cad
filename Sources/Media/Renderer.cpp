#include "Renderer.hpp"
#include "Frame.hpp"
#include "SDL_render.h"
#include <stdexcept>

Renderer::Renderer(Frame *window)
    : renderer(SDL_CreateRenderer(window->window, -1, 0)) {
  if (!renderer) [[unlikely]] {
    throw std::runtime_error("failed to create renderer");
  }

  SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
}

Renderer::~Renderer() { SDL_DestroyRenderer(renderer); }
