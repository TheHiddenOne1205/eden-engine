cmake_minimum_required(VERSION 4.4.4)
project(EdenGame VERSION 1.0.0)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(Game)
target_sources(Game PRIVATE game.cpp)

find_package(glfw3 3.5 REQUIRED
  PATHS ${CMAKE_SOURCE_DIR}/../install/lib/cmake/glfw3)

target_include_directories(Game PRIVATE ../install/include)
find_library(engineLibFileLocation
  NAMES Core
  PATHS ../install/lib)
target_link_libraries(Game PRIVATE ${engineLibFileLocation} glfw)

install(TARGETS Game)
