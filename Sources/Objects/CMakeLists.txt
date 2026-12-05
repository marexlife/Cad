cmake_minimum_required(VERSION 3.30)
project(Objects)

add_library(${PROJECT_NAME}
    Application.swift
    Renderer.swift
    Session.swift
    Window.swift
)

target_link_libraries(${PROJECT_NAME} PUBLIC
    Media
    Hierarchy
)

target_compile_options(${PROJECT_NAME} PUBLIC
    "$<$<COMPILE_LANGUAGE:Swift>:-cxx-interoperability-mode=default>"
)
