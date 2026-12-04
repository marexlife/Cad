#pragma once

#include "Session.hpp"
#include <memory>

struct SDL_Window;
class RawRenderer;

class RawWindow : public std::enable_shared_from_this<RawWindow> {
  public:
    explicit RawWindow(Session &session, const char *title);

    SDL_Window *value() { return window; }

    void quit();

    ~RawWindow();

  private:
    SDL_Window *window;
    Id windowId;
};
