#include <iostream>

#include "Eden/Core/Application.h"

int main() {
  Eden::Core::Application& appInstance = Eden::Core::Application::Get();
  std::cout << "Game is running\n";
}
