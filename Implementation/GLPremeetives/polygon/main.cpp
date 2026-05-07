#include <GL/glut.h>

void display(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1,1,0);

    glBegin(GL_POLYGON);
        glVertex2f(150,100);
        glVertex2f(300,150);
        glVertex2f(250,300);
        glVertex2f(100,250);
        glVertex2f(80,150);
    glEnd();

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    gluOrtho2D(0,400,0,400);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutCreateWindow("Polygon");
    glutInitWindowSize(400,400);
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
