cmake_minimum_required(VERSION 4.4.4)
project(Eden VERSION 1.0.0)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(ENGINE_INCLUDE_DIR ${CMAKE_CURRENT_SOURCE_DIR}/include)
add_subdirectory(src)
