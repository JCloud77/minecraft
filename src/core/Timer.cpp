#include "core/Timer.h"
#include <GLFW/glfw3.h>

void Timer::tick() {
  float currentFrame = static_cast<float>(glfwGetTime());
  deltatime = currentFrame - lastFrame;
  lastFrame = currentFrame;
  if (deltatime > MAX_DELTA) {
    deltatime = MAX_DELTA;
  }
  totaltime += deltatime;
}
