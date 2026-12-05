cmake_minimum_required(VERSION 3.30)
project(Objects)

add_library(${PROJECT_NAME}
    Guid.swift
    Application.swift
    Window.swift
    Object.swift
    Renderer.swift
    Updatable.swift
    Host.swift
)

target_link_libraries(${PROJECT_NAME} PUBLIC
    Media
)

target_compile_options(${PROJECT_NAME} PUBLIC
    "$<$<COMPILE_LANGUAGE:Swift>:-cxx-interoperability-mode=default>"
)
