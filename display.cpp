/*
display.cpp
Description: The display view for our shapes
*/

#include "display.h"

/*
Display
Description: The Display Constructor
*/
Display::Display() {
    button = 0;
    state = 0;
    x = 0;
    y = 0    
}

/*
keyboard
Description:
*/
void Display::keyboard(unsigned char c, int x, int y) {
    if (c == 27) {
        (void)x;
        (void)y;
        exit(0);
    }
}

/*
mouse
Description:
*/
void Display:: mouse(int button, int state, int x, int y) {
     if(button == GLUT_RIGHT_BUTTON) {
        (void)x;
        (void)y;
        (void)
        exit(0);
     }
}

/*
initialize
Description:
*/
void Display::initialize(argc, char** argv) {
    
}

/*
render
Description: 
*/
void Display::render(void) {

}