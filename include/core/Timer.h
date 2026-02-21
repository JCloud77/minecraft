#ifndef TIMER_H
#define TIMER_H

class Timer {
public:
  void tick();
  float getDeltaTime() const { return deltatime; }
  float getTotalTime() const { return totaltime; }

private:
  float deltatime = 0.0f;
  float totaltime = 0.0f;
  float lastFrame = 0.0f;
  static constexpr float MAX_DELTA = 0.1f;
};

#endif
