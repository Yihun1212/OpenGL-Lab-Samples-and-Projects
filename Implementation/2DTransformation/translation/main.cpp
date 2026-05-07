#include <GL/glut.h>

// Original triangle
float triangle[3][2] = {
    {100, 100},
    {200, 100},
    {150, 200}
};

void drawTriangle(float pts[3][2]) {
    glBegin(GL_TRIANGLES);
    for(int i=0;i<3;i++)
        glVertex2f(pts[i][0], pts[i][1]);
    glEnd();
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Original (white)
    glColor3f(1,1,1);
    drawTriangle(triangle);

    // Translated (red)
    float tx = 150, ty = 50;
    float transformed[3][2];

    for(int i=0;i<3;i++){
        transformed[i][0] = triangle[i][0] + tx;
        transformed[i][1] = triangle[i][1] + ty;
    }

    glColor3f(1,0,0);
    drawTriangle(transformed);

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    gluOrtho2D(0,600,0,600);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutInitWindowSize(600,600);
    glutCreateWindow("Translation");
    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
