#pragma once

struct SDL_Renderer;

class Frame;

class Renderer {
public:
  explicit Renderer(Frame *window);

  ~Renderer();

private:
  SDL_Renderer *renderer;
};
