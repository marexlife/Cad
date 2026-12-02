cmake_minimum_required(VERSION 3.30)
project(Cad)

add_library(${PROJECT_NAME}
    Application.swift
    Main.swift
    Events.swift
    Window.swift
)

target_link_libraries(${PROJECT_NAME} PUBLIC
    Base
)
