cmake_minimum_required(VERSION 3.30)
project(Objects)

add_library(${PROJECT_NAME}
    Guid.swift
    Application.swift
    Window.swift
    Session.swift
    Object.swift
    Renderer.swift
    Updatable.swift
)

target_link_libraries(${PROJECT_NAME} PUBLIC
    Base
)

target_compile_options(${PROJECT_NAME} PUBLIC
    "$<$<COMPILE_LANGUAGE:Swift>:-cxx-interoperability-mode=default>"
)
