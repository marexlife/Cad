cmake_minimum_required(VERSION 3.20)
project(Main LANGUAGES Swift)

add_executable(${PROJECT_NAME}
    Main.swift
)

target_link_libraries(${PROJECT_NAME} PRIVATE
    Objects
)


target_