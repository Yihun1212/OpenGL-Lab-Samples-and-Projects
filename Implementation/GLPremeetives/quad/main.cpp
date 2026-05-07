#include <GL/glut.h>

void display(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(0,0,1);

    glBegin(GL_QUADS);
        glVertex2f(100,100);
        glVertex2f(300,100);
        glVertex2f(300,300);
        glVertex2f(100,300);
    glEnd();

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    gluOrtho2D(0,400,0,400);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutCreateWindow("Quad");
    glutInitWindowSize(400,400);
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
