#ifndef BASE_RAWWINDOW_H
#define BASE_RAWWINDOW_H

class SDL_Window;

class RawWindow {
public:
  RawWindow(const char *title,
            int x, int y, int width, int height);

  void update();

  [[nodiscard]] bool getIsQuitRequested() const;

  ~RawWindow();

private:
  bool quitRequested;
  SDL_Window *window;
};

#endif // BASE_RAWWINDOW_H