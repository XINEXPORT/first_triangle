#include <GL/glut.h>
#include <iostream>

void render(void);

//keyboard and mouse events
void keyboard(unsigned char c, int x, int y);
void mouse(int button, int state, int x, int y);

int main(int argc, char** argv){
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DEPTH | GLUT_DOUBLE | GLUT_RGBA);
    glutInitWindowPosition(100, 100);
    glutInitWindowSize(640, 480);
    glutCreateWindow("My First Triangle");

    glutDisplayFunc(render);
    glutKeyboardFunc(keyboard);
    glutMouseFunc(mouse);

    glutMainLoop();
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
        (void)state;
        exit(0);
     }
}

void render(void) {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    //draw
    glBegin(GL_TRIANGLES);
        //color method
        //(r, g, b)
        //1 is red, 0 is green, 0 is blue

        //draw method
        //2 is 2D, 3 is 3D, 4 is 4D
        //f is float, i is integer, d is double
        glColor3f(1, 0, 0);
        glVertex2f(-0.5, -0.5);
        glColor3f(0, 1, 0);
        glVertex2f(0.5, -0.5);
        glColor3f(0, 0, 1);
        glVertex2f(0.0, 0.5);
        
    //for every gl begin method, there must be an end method
    glEnd();

    //render on the screen
    glutSwapBuffers();
}