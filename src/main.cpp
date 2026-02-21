#include "core/Timer.h"
#include "core/Window.h"
#include <GLFW/glfw3.h>
#include <glad/gl.h>

int main() {
  Window window(800, 600, "Minecraft version 0.1");
  Timer timer;
  while (!window.shouldClose()) {
    timer.tick();
    float deltaTime = timer.getDeltaTime();

    // processInput(deltaTime);
    if (glfwGetKey(window.getHandle(), GLFW_KEY_ESCAPE) == GLFW_PRESS) {
      glfwSetWindowShouldClose(window.getHandle(), true);
    }
    // update(deltaTime);
    // render();
    glClearColor(0.53f, 0.81f, 0.92f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    window.swapBuffers();
    window.pollEvents();
  }
  return 0;
}
