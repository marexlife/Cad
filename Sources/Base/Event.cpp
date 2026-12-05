#include "Event.hpp"
#include "SDL_events.h"
#include "SDL_video.h"
#include <optional>

namespace Media {
static std::optional<EventType> toEventType(SDL_Event &event);

std::optional<EventType> pollEvent() {
  SDL_Event sdlEvent;

  int isEventExistent = SDL_PollEvent(&sdlEvent);

  if (!isEventExistent) {
    return std::nullopt;
  }

  std::optional<EventType> eventType = toEventType(sdlEvent);

  return eventType;
}

static std::optional<EventType> toEventType(SDL_Event &event) {
  switch (event.type) {
  case SDL_WINDOWEVENT_CLOSE:
    return std::optional<EventType>(EventType::Quit);
  default:
    return std::nullopt;
  }
}
} // namespace Media
