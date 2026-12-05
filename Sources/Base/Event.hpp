#pragma once

#include "EventType.hpp"
#include <optional>

namespace Media {
[[nodiscard]] std::optional<EventType> pollEvent();
} // namespace Media
