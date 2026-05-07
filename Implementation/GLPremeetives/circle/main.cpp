#include <GL/glut.h>
#include <math.h>

void display(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1,0,0);

    float r = 80;
    float xc = 200, yc = 200;

    glBegin(GL_POINTS);
    for(float angle=0; angle<=360; angle+=1){
        float rad = angle * 3.1416 / 180;
        float x = xc + r * cos(rad);
        float y = yc + r * sin(rad);
        glVertex2f(x,y);
    }
    glEnd();

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    glPointSize(2);
    gluOrtho2D(0,400,0,400);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutCreateWindow("Circle");
    glutInitWindowSize(400,400);
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
