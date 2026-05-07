#include <GL/glut.h>

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // HOUSE BODY (Square)
    glColor3f(0.6, 0.4, 0.2); // Brown color
    glBegin(GL_QUADS);
        glVertex2f(-0.4, -0.4);
        glVertex2f( 0.4, -0.4);
        glVertex2f( 0.4,  0.2);
        glVertex2f(-0.4,  0.2);
    glEnd();

    // ROOF (Triangle)
    glColor3f(1.0, 0.0, 0.0); // Red color
    glBegin(GL_TRIANGLES);
        glVertex2f(-0.5, 0.2);
        glVertex2f( 0.5, 0.2);
        glVertex2f( 0.0, 0.6);
    glEnd();

    // DOOR
    glColor3f(0.3, 0.1, 0.0); // Dark brown
    glBegin(GL_QUADS);
        glVertex2f(-0.1, -0.4);
        glVertex2f( 0.1, -0.4);
        glVertex2f( 0.1,  0.0);
        glVertex2f(-0.1,  0.0);
    glEnd();

    // WINDOWS
    glColor3f(0.0, 0.7, 1.0); // Sky blue

    glBegin(GL_QUADS); // Left window
        glVertex2f(-0.35, -0.1);
        glVertex2f(-0.2,  -0.1);
        glVertex2f(-0.2,   0.05);
        glVertex2f(-0.35,  0.05);
    glEnd();

    glBegin(GL_QUADS); // Right window
        glVertex2f(0.2, -0.1);
        glVertex2f(0.35, -0.1);
        glVertex2f(0.35,  0.05);
        glVertex2f(0.2,   0.05);
    glEnd();

    glFlush();
}

void init() {
    glClearColor(1.0, 1.0, 1.0, 1.0); // White background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1, 1, -1, 1);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutCreateWindow("OpenGL House Design");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}
