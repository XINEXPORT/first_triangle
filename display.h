/*
display.h
*/

#indef DISPLAY_H
#define DISPLAY_H

#include <GL/glut.h>
#include <iostream>

using namespace std;

class Display{
    public:
        //constructor
        Display();
        //destructor
        ~Display();

        //methods
        void keyboard(unsigned char c, int x, int y);
        void mouse(int button, int state, int x, int y);
        void render(void);
        void initialize(argc, char **argv);
        void run();

    private:
        int windowWidth;
        int windowHeight;
        int windowPosX;
        int windowPosY;
        cont char *windowTitle;

        //create a static pointer of instance for a GLUT callback
        //we do this because GLUT wants C style functions, but we are using oop
        static Display *instance;

        //wrapper functions for Display methods
        static void renderWrapper();
        static void keyboardWrapper(unsigned char c, int x, int y);
        static void mouseWrapper(int button, int state, int x, int y);
}
#endif