cmake_minimum_required(VERSION 3.30)
project(Cady)

add_executable(${PROJECT_NAME}
  Cady.swift
)

target_link_libraries(${PROJECT_NAME} PUBLIC
    Gui
)

target_compile_options(${PROJECT_NAME} PUBLIC
    "$<$<COMPILE_LANGUAGE:Swift>:-cxx-interoperability-mode=default>"
)
