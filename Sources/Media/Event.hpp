#pragma once

#include "EventType.hpp"
#include <optional>

[[nodiscard]] std::optional<EventType> pollEvent();
