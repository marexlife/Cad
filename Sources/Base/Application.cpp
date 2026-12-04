#include "Application.hpp"
#include "SDL.h"
#include "SDL_events.h"
#include "SDL_render.h"

#include "RawRenderer.hpp"
#include "RawWindow.hpp"
#include <SDL2/SDL.h>
#include <SDL_platform.h>
#include <SDL_video.h>
#include <cstdlib>
#include <iostream>
#include <print>

Application::Application(const char *title) {
    if (SDL_Init(SDL_INIT_EVERYTHING)) {
        std::println(std::cerr, "Failed to init SDL: {}", SDL_GetError());
    }
}

void Application::quit() { }

void Application::run() {

}

Application::~Application() {
}