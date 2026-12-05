#pragma once

struct SDL_Window;

namespace Media {
class Renderer;

class Window {
  friend Renderer;

public:
  explicit Window(const char *title);

  ~Window();

private:
  SDL_Window *window;
};
} // namespace Media
