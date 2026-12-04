#include "RawRenderer.hpp"
#include "RawWindow.hpp"
#include "SDL_render.h"
#include <stdexcept>

RawRenderer::RawRenderer(RawWindow &window)
    : renderer(SDL_CreateRenderer(window.value(), -1, 0)) {
    if (!renderer) [[unlikely]] {
        throw std::runtime_error("failed to create renderer");
    }

    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
}

RawRenderer::~RawRenderer() { SDL_DestroyRenderer(renderer); }