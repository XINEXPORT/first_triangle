/*
triangle.h
*/

#indef TRIANGLE_H
#define TRIANGLE_H

#include <GL/glut.h>
#include <iostream>

using namespace std;

class Triangle{
    public:
        //constructor
        Triangle();
        //destructor
        ~Triangle();

        //setters
        void setVertex1();
        void setVertex2();
        void setVertex3();
        
    private:
        float x;
        float y;
        float r;
        float g;
        float b;
}
#endif