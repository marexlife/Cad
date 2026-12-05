#pragma once

struct SDL_Window;

class Renderer;

class Frame {
  friend Renderer;

public:
  explicit Frame(const char *title);

  ~Frame();

private:
  SDL_Window *window;
};
