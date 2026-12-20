cmake_minimum_required(VERSION 3.10)
project(wallpaper-studio)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(GRAPHIC_BACKEND "OpenGL")

add_executable(${PROJECT_NAME} main.cpp)

#dependencies

add_subdirectory(vendors)
add_subdirectory(application)


target_include_directories(${PROJECT_NAME} PRIVATE application/core)
target_link_libraries(${PROJECT_NAME} PRIVATE ImGui::ImGui)
