cmake_minimum_required(VERSION 3.20)
project(mini_minecraft)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(glfw3 REQUIRED)

add_executable(mini_minecraft
    src/main.cpp
    src/Cube.cpp
)

target_link_libraries(mini_minecraft
    PRIVATE
    glfw
    "-framework OpenGL"
)