#include <GL/glut.h>

float triangle[3][2] = {
    {100,100},{200,100},{150,200}
};

void drawTriangle(float pts[3][2]){
    glBegin(GL_TRIANGLES);
    for(int i=0;i<3;i++)
        glVertex2f(pts[i][0], pts[i][1]);
    glEnd();
}

void display(){
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1,1,1);
    drawTriangle(triangle);

    float reflected[3][2];

    // Reflection about X-axis
    for(int i=0;i<3;i++){
        reflected[i][0] = triangle[i][0];
        reflected[i][1] = -triangle[i][1];
    }

    glColor3f(0,0,1);
    drawTriangle(reflected);

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    gluOrtho2D(-300,300,-300,300);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutInitWindowSize(600,600);
    glutCreateWindow("Reflection");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
