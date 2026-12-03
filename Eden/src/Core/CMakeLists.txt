add_library(Core STATIC)
target_sources(Core
  PUBLIC
  FILE_SET HEADERS
  BASE_DIRS ${ENGINE_INCLUDE_DIR}
  FILES ${ENGINE_INCLUDE_DIR}/Eden/Core/Application.h
  PRIVATE FILE_SET privHeaders TYPE HEADERS
  BASE_DIRS ${ENGINE_INCLUDE_DIR}
  FILES ${ENGINE_INCLUDE_DIR}/Eden/Core/Window.h
  PRIVATE Application.cpp
)

find_package(glfw3 3.5 REQUIRED
  PATHS ${CMAKE_SOURCE_DIR}/../install/lib/cmake/glfw3)

target_link_libraries(Core PRIVATE glfw)

install(TARGETS Core FILE_SET HEADERS)
