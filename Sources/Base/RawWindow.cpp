#include "RawWindow.h"
#include "SDL.h"
#include "SDL_events.h"
#include "SDL_render.h"

#include <SDL_video.h>
#include <SDL_platform.h>
#include <cstdlib>
#include <iostream>
#include <print>

RawWindow::RawWindow(const char *title, int width, int height) {
    if (SDL_Init(SDL_INIT_EVERYTHING)) {
        std::println(std::cerr, "Failed to init SDL");
        return;
    }
    
    window = SDL_CreateWindow(title, SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, width, height, 0);
    renderer = SDL_CreateRenderer(window, 0, 0);

    SDL_MaximizeWindow(window);
}

void RawWindow::update() {
    SDL_Event event;

    while (SDL_PollEvent(&event)) {
      switch (event.type) {
      case SDL_WINDOWEVENT_CLOSE:
        quitRequested = true;
        break;
      default:
        break;
      }
    }
}

bool RawWindow::getIsQuitRequested() const {return quitRequested; }

RawWindow::~RawWindow() {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
}