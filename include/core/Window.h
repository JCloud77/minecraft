#ifndef WINDOW_H
#define WINDOW_H

struct GLFWwindow;

class Window {
public:
  Window(int width, int height, const char *title);
  ~Window();

  Window(const Window &) = delete;
  Window &operator=(const Window &) = delete;

  bool shouldClose() const;
  void swapBuffers();
  void pollEvents();
  GLFWwindow *getHandle() const { return window; }
  int getHeight() const { return height; }
  int getWidth() const { return width; }

private:
  GLFWwindow *window;
  int height;
  int width;
};

#endif
