#include "Eden/Core/Application.h"


namespace Eden::Core {
Application* Application::s_instance = nullptr;

Application& Application::Get() {
      if (!s_instance) {
        s_instance = new Application();
      }
      return *s_instance;
    }

void Application::Destroy() {
      if (s_instance) {
        delete s_instance;
      }
      else {
        // TODO Throw error or log
      }
    }

}
