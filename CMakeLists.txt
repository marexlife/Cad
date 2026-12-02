cmake_minimum_required(VERSION 3.30)
project(Cad LANGUAGES CXX Swift)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 23)

add_subdirectory(Sources)
add_subdirectory(Vendor)


