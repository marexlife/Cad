#pragma once

struct SDL_Renderer;
class RawWindow;

class RawRenderer {
  public:
    explicit RawRenderer(RawWindow &window);

    ~RawRenderer();

  private:
    SDL_Renderer *renderer;
};
