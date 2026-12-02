cmake_minimum_required(VERSION 4.4.4)
project(EdenGame VERSION 1.0.0)

add_executable(Game)
target_sources(Game PRIVATE game.cpp)

target_include_directories(Game PRIVATE ../install/include)
find_library(engineLibFileLocation
  NAMES Core
  PATHS ../install/lib)
target_link_libraries(Game PRIVATE ${engineLibFileLocation})

install(TARGETS Game)
