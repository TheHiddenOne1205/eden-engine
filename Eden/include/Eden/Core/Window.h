#pragma once

#include <GLFW/glfw3.h>

#include <iostream>

namespace Eden::Core {
  class Window {
  public:
    Window() {
      std::cout << "Window created!\n";
      GLFWwindow* window;

      /* Initialize the library */
      if (!glfwInit()) std::cout << "Error initiating glfw\n";
      /* Create a windowed mode window and its OpenGL context */
      window = glfwCreateWindow(640, 480, "Hello World", NULL, NULL);
      if (!window)
      {
          glfwTerminate();
          // TODO Throw error
      }

      /* Make the window's context current */
      glfwMakeContextCurrent(window);

      /* Loop until the user closes the window */
      while (!glfwWindowShouldClose(window))
      {
          /* Swap front and back buffers */
          glfwSwapBuffers(window);

          /* Poll for and process events */
          glfwPollEvents();
      }

      glfwTerminate();
    }
  };
}
