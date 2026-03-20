cmake_minimum_required(VERSION 3.20)
project(mini_minecraft)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(glfw3 REQUIRED)
find_package(glm REQUIRED)

add_executable(mini_minecraft
    src/main.cpp
)

target_link_libraries(mini_minecraft
    PRIVATE
    glfw
    "-framework OpenGL"
)

target_include_directories(mini_minecraft PRIVATE ${GLM_INCLUDE_DIRS})