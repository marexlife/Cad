#ifndef BASE_RAWWINDOW_H
#define BASE_RAWWINDOW_H

#include "SDL_stdinc.h"

class SDL_Window;

class RawWindow final {
public:
  RawWindow(const char* title, int x, int y, int width, int height,
            Uint32 flags = 0);

  ~RawWindow();

private:
  SDL_Window *window{};
};

#endif // BASE_RAWWINDOW_H