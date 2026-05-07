#include <GL/glut.h>

void display(){
    glClear(GL_COLOR_BUFFER_BIT);

    // Draw a rectangle
    glBegin(GL_QUADS);
    glColor3f(1,1,1);
    glVertex2f(100,100);
    glVertex2f(300,100);
    glVertex2f(300,300);
    glVertex2f(100,300);
    glEnd();

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);

    // Window (world coordinates)
    gluOrtho2D(0,500,0,500);

    // Viewport (screen mapping)
    glViewport(100,100,400,400);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutInitWindowSize(600,600);
    glutCreateWindow("Window-Viewport");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
