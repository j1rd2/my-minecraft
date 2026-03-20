#ifndef CUBE_H
#define CUBE_H

#include <OpenGL/gl3.h>

struct Cube {
    GLuint VAO = 0;
    GLuint VBO = 0;
    GLuint EBO = 0;

    void setup();
    void draw();
    void cleanup();
};

#endif