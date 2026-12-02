cmake_minimum_required(VERSION 3.20)
project(Base)

add_library(${PROJECT_NAME}
    src/Base.cpp
    src/RawWindow.cpp
)

target_include_directories(${PROJECT_NAME} PUBLIC
    include
)