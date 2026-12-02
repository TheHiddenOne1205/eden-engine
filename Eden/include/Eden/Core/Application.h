#pragma once

namespace Eden::Core {
  class Application {
  public:
    static Application& Get();
    static void Destroy();

    Application(const Application&) = delete;
    Application operator=(const Application&) = delete;
    Application(Application&&) = delete;
    Application operator=(Application&&) = delete;

  private:
    Application() = default;
    ~Application() = default;
    static Application* s_instance;
  };
}
