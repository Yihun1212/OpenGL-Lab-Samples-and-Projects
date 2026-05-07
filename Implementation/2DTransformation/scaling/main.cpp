#include <GL/glut.h>

// Original triangle
float triangle[3][2] = {
    {100,100},
    {200,100},
    {150,200}
};

void drawTriangle(float pts[3][2]) {
    glBegin(GL_TRIANGLES);
    for(int i=0;i<3;i++)
        glVertex2f(pts[i][0], pts[i][1]);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // 🔵 Original triangle (WHITE)
    glColor3f(1,1,1);
    drawTriangle(triangle);

    // 🔷 Scaling factors
    float sx = 1.5;
    float sy = 1.5;

    float scaled[3][2];

    for(int i=0;i<3;i++){
        scaled[i][0] = triangle[i][0] * sx;
        scaled[i][1] = triangle[i][1] * sy;
    }

    // 🟢 Scaled triangle (GREEN)
    glColor3f(0,1,0);
    drawTriangle(scaled);

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    gluOrtho2D(-300,300,-300,300);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutInitWindowSize(600,600);
    glutCreateWindow("2D Scaling");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
