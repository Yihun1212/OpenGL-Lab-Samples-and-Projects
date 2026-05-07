#include <GL/glut.h>
#include <math.h>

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

    // 🔵 Original triangle (WHITE)
    glColor3f(1,1,1);
    drawTriangle(triangle);

    // 🔷 Composite Transformation result
    float tx = 100, ty = 50;     // Translation
    float angle = 45;            // Rotation angle
    float rad = angle * 3.1416 / 180;

    float result[3][2];

    for(int i=0;i<3;i++){
        // Step 1: Rotate
        float x = triangle[i][0]*cos(rad) - triangle[i][1]*sin(rad);
        float y = triangle[i][0]*sin(rad) + triangle[i][1]*cos(rad);

        // Step 2: Translate
        result[i][0] = x + tx;
        result[i][1] = y + ty;
    }

    // 🟢 Final transformed triangle (GREEN)
    glColor3f(0,1,0);
    drawTriangle(result);

    glFlush();
}

void init() {
    glClearColor(0,0,0,1);
    gluOrtho2D(-300,300,-300,300);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutInitWindowSize(600,600);
    glutCreateWindow("Composite 2D Transformation");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
