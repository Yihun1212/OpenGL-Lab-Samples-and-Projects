#include <GL/glut.h>

void display(){
    glClear(GL_COLOR_BUFFER_BIT);

    // 🔴 First line (Red)
    glColor3f(1,0,0);
    glBegin(GL_LINES);
        glVertex2f(100,100);
        glVertex2f(300,300);
    glEnd();

    // 🔵 Second line (Blue)
    glColor3f(0,0,1);
    glBegin(GL_LINES);
        glVertex2f(100,300);
        glVertex2f(300,100);
    glEnd();

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    gluOrtho2D(0,400,0,400);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutCreateWindow("Colored Lines");
    glutInitWindowSize(400,400);
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
