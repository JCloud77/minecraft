#include "core/Window.h"
#include <GLFW/glfw3.h>
#include <glad/gl.h>
#include <iostream>

Window::Window(int width, int height, const char *title)
    : width(width), height(height) {
  // init
  if (!glfwInit()) {
    std::cerr << "Failed to initialize GLFW!" << std::endl;
    return;
  }
  glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
  glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
  glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

  // create window
  window = glfwCreateWindow(width, height, title, nullptr, nullptr);
  if (!window) {
    std::cerr << "Failed to create GLFW Window!" << std::endl;
    glfwTerminate();
    return;
  }
  // set current window's context
  glfwMakeContextCurrent(window);
  if (!gladLoadGL(glfwGetProcAddress)) {
    std::cerr << "Failed to initialize GLAD!" << std::endl;
    return;
  }
}

Window::~Window() {
  glfwDestroyWindow(window);
  glfwTerminate();
}

bool Window::shouldClose() const { return glfwWindowShouldClose(window); }

void Window::swapBuffers() { glfwSwapBuffers(window); }

void Window::pollEvents() { glfwPollEvents(); }
