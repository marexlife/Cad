cmake_minimum_required(VERSION 3.30)
project(Objects)

add_library(${PROJECT_NAME}
    Application.swift
    Events.swift
    Window.swift
    Parent.swift
)

target_link_libraries(${PROJECT_NAME} PUBLIC
    Base
)

target_compile_options(${PROJECT_NAME} PUBLIC
    "$<$<COMPILE_LANGUAGE:Swift>:-cxx-interoperability-mode=default>"
)