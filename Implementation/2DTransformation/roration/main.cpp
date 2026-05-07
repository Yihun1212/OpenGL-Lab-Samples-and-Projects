#include <GL/glut.h>
#include <math.h>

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

    // 🔵 Original triangle (WHITE)
    glColor3f(1,1,1);
    drawTriangle(triangle);

    float rotated[3][2];

    // 🔴 Rotation (45 degrees)
    float angle = 45;
    float rad = angle * 3.1416 / 180;

    for(int i=0;i<3;i++){
        rotated[i][0] = triangle[i][0]*cos(rad) - triangle[i][1]*sin(rad);
        rotated[i][1] = triangle[i][0]*sin(rad) + triangle[i][1]*cos(rad);
    }

    // 🟢 Rotated triangle (GREEN)
    glColor3f(0,1,0);
    drawTriangle(rotated);

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    gluOrtho2D(-300,300,-300,300);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutInitWindowSize(600,600);
    glutCreateWindow("Rotation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
