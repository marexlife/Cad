#pragma once

#include <cstdint>
#include <memory>
#include <unordered_map>

using Id = std::uint32_t;
class RawWindow;

class Session {
  public:
    Session();
    ~Session();

    [[nodiscard]] Id addWindow(RawWindow &window);
    void subtractWindow(Id windowId);

  private:
    std::unordered_map<Id, std::shared_ptr<RawWindow>> windows;
};