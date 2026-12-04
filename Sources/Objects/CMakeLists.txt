cmake_minimum_required(VERSION 3.30)
project(Objects)

add_library(${PROJECT_NAME}
    Events.swift
    Window.swift
    Parent.swift
)

target_link_libraries(${PROJECT_NAME} PUBLIC
    Base
    SDL2::SDL2
)

target_compile_options(${PROJECT_NAME} PUBLIC
    "$<$<COMPILE_LANGUAGE:Swift>:-cxx-interoperability-mode=default>"
)