#ifndef BASE_RAWWINDOW_H
#define BASE_RAWWINDOW_H

#include "SDL_stdinc.h"
#include <expected>
#include <string_view>

class SDL_Window;

class RawWindow final {
public:
  [[nodiscard]] static std::expected<RawWindow, std::string>
  create(std::string_view title, int x, int y, int width,
         int height, Uint32 flags = 0);

private:
  explicit RawWindow(SDL_Window *window) : window(window) {}

  SDL_Window *window{};
};
#endif // BASE_RAWWINDOW_H