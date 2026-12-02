#ifndef BASE_RAWWINDOW_H
#define BASE_RAWWINDOW_H

#include "SDL_render.h"
class SDL_Window;

class RawWindow {
public:
  RawWindow(const char *title, int width, int height);

  void update();

  [[nodiscard]] bool getIsQuitRequested() const;

  ~RawWindow();

private:
  bool quitRequested;
  SDL_Window *window;
  SDL_Renderer *renderer;
};

#endif // BASE_RAWWINDOW_H