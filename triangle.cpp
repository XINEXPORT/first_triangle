/*
triangle.cpp
Description: Descriptions of Triangle methods
*/

#include "triangle.h"

/*
Triangle
Description: The Triangle Constructor
*/
Triangle::Triangle() {
    x1 = -0.5f; y1 = -0.5; r1 = 1.0f; g1 = 0.0f; b1 = 0.0f;
    x2 = 0.5f; y2 = -0.5f; r2 = 0.0f; g2 = 1.0f; b2 = 0.0f;
    x3 = 0.0f; y3 = 0.5f; r3 = 0.0f; g3 = 0.0f; b3 = 1.0f; 
}

/*
draw
Description: The draw method that draws the shape and the colors
*/
void Triangle::draw() {
    glBegin(GL_TRIANGLES);
        glColor3f(r1, g1, b1);
        glVertex2f(x1, y1);
        glColor3f(r2, g2, b2);
        glVertex2f(x2, y2);
        glColor3f(r3, g3, b3);
        glVertex2f(x3, y3);
    glEnd();
}

/*
setVertex1
Description: Set the first vertex to the triangle position and color
*/
void Triangle::setVertex1(float x, float y, float r, float g, float b) {
    x1 = x; y1 = y; r1 = r; g1 = g; b1 = b;
}

/*
setVertex2
Description: Set the second vertex to the triangle position and color
*/
void Triangle::setVertex2(float x, float y, float r, float g, float b) {
    x2 = x; y2 = y; r2 = r; g2 = g; b2 = b;
}

/*
setVertex3
Description: Set the third vertex to the triangle position and color
*/
void Triangle::setVertex3(float x, float y, float r, float g, float b) {
    x3 = x; y3 = y; r3 = r; g3 = g; b3 = b;
}




