#include "Renderer.hpp"
#include "Window.hpp"
#include "SDL_render.h"
#include <stdexcept>

namespace Raw {
Renderer::Renderer(Window &window)
    : renderer(SDL_CreateRenderer(window.value(), -1, 0)) {
    if (!renderer) [[unlikely]] {
        throw std::runtime_error("failed to create renderer");
    }

    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
}

Renderer::~Renderer() { SDL_DestroyRenderer(renderer); }
}