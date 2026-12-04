#pragma once

struct SDL_Window;

namespace Raw {
  class Window {
    public:
      explicit Window(const char *title);
  
      SDL_Window *value();
  
      void quit();
  
      ~Window();
  
    private:
      SDL_Window *window;
  };
}
