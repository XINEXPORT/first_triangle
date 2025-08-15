/*
display.cpp
Description: The display view for our shapes
*/

void render(void);

//keyboard and mouse events
void keyboard(unsigned char c, int x, int y);
void mouse(int button, int state, int x, int y);

int main(int argc, char** argv){
    return 0;
}

void keyboard(unsigned char c, int x, int y) {
    //char c is key press, x & y is the position of the key
    if (c == 27) {
        (void)x;
        (void)y;
        exit(0);
    }
}

void mouse (int button, int state, int x, int y) {
     if(button == GLUT_RIGHT_BUTTON) {
        (void)x;
        (void)y;
        (void)
        exit(0);
     }
}

void render(void) {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

}