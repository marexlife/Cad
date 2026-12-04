#pragma once

#include <memory>

struct SDL_Window;

class RawWindow : public std::enable_shared_from_this<RawWindow> {
  public:
    explicit RawWindow(const char *title);

    SDL_Window *value() { return window; }

    void quit();

    ~RawWindow();

  private:
    SDL_Window *window;
};
