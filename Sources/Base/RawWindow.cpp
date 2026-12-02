#include "RawWindow.h"

#include <SDL_video.h>
#include <SDL2/SDL.h>
#include <SDL_platform.h>
#include <expected>
#include <format>
#include <string_view>

std::expected<RawWindow, std::string>
RawWindow::create(std::string_view title, int x, int y, int width, int height,
                  Uint32 flags) {
  SDL_Window *window = SDL_CreateWindow(title.data(), x, y, width, height, flags);

  if (!window) {
    constexpr const int buffLen = 100;
    char errorMessage[buffLen] = {};
    SDL_GetErrorMsg(errorMessage, buffLen - 1);

    return std::unexpected(std::format("could not create window {}", errorMessage));
  }

  return std::expected<RawWindow, std::string>(RawWindow(window));
}