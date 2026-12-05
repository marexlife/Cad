cmake_minimum_required(VERSION 3.20)
project(Media)

add_library(${PROJECT_NAME}
    Renderer.cpp
    Window.cpp
    Session.cpp
    Event.cpp
)

target_link_libraries(${PROJECT_NAME} PRIVATE
    SDL2::SDL2
)

target_include_directories(${PROJECT_NAME} PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)
