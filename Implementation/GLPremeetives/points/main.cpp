#include <GL/glut.h>

void display(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1,1,1);

    glBegin(GL_POINTS);
        glVertex2f(100,100);
        glVertex2f(150,150);
        glVertex2f(200,200);
        glVertex2f(250,250);
    glEnd();

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    glPointSize(5.0);
    gluOrtho2D(0,400,0,400);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutCreateWindow("Points");
    glutInitWindowSize(400,400);
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
