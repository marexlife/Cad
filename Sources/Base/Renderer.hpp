#pragma once

struct SDL_Renderer;

namespace Media {
class Window;

class Renderer {
public:
  explicit Renderer(Window *window);

  ~Renderer();

private:
  SDL_Renderer *renderer;
};
} // namespace Media
