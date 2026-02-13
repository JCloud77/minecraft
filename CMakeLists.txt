cmake_minimum_required(VERSION 3.20)
project(Minecraft LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# GLFW 通过 add_subdirectory 集成
add_subdirectory(third_party/glfw)

add_executable(minecraft src/main.cpp third_party/glad/src/gl.c)
target_include_directories(minecraft PRIVATE include/ third_party/ third_party/glad/include)
target_link_libraries(minecraft PRIVATE glfw opengl32)
