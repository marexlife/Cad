#pragma once

#include <memory>

class RawWindow;
class RawRenderer;

class Application {
  public:
    explicit Application(const char *title);

    void run();
    void quit();

    ~Application();

  private:
    std::unique_ptr<RawWindow> window;
    std::unique_ptr<RawRenderer> renderer;
};
