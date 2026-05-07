#include <GL/glut.h>

float x1 = 50, y1 = 50;
float x2 = 300, y2 = 300;

// Clipping window
float xmin = 100, ymin = 100;
float xmax = 250, ymax = 250;

void drawWindow(){
    glColor3f(1,1,1);
    glBegin(GL_LINE_LOOP);
        glVertex2f(xmin, ymin);
        glVertex2f(xmax, ymin);
        glVertex2f(xmax, ymax);
        glVertex2f(xmin, ymax);
    glEnd();
}

void drawLine(float x1,float y1,float x2,float y2){
    glBegin(GL_LINES);
        glVertex2f(x1,y1);
        glVertex2f(x2,y2);
    glEnd();
}

int computeCode(float x, float y){
    int code = 0;

    if(y > ymax) code |= 8;   // Top
    if(y < ymin) code |= 4;   // Bottom
    if(x > xmax) code |= 2;   // Right
    if(x < xmin) code |= 1;   // Left

    return code;
}

// Cohen–Sutherland Clipping
void clipLine(){
    float tx1 = x1, ty1 = y1;
    float tx2 = x2, ty2 = y2;

    int code1 = computeCode(tx1, ty1);
    int code2 = computeCode(tx2, ty2);

    int accept = 0;

    while(1){
        if((code1 == 0) && (code2 == 0)){
            accept = 1;
            break;
        }
        else if(code1 & code2){
            break;
        }
        else{
            int codeOut;
            float x, y;

            codeOut = code1 ? code1 : code2;

            if(codeOut & 8){ // top
                x = tx1 + (tx2 - tx1) * (ymax - ty1) / (ty2 - ty1);
                y = ymax;
            }
            else if(codeOut & 4){ // bottom
                x = tx1 + (tx2 - tx1) * (ymin - ty1) / (ty2 - ty1);
                y = ymin;
            }
            else if(codeOut & 2){ // right
                y = ty1 + (ty2 - ty1) * (xmax - tx1) / (tx2 - tx1);
                x = xmax;
            }
            else if(codeOut & 1){ // left
                y = ty1 + (ty2 - ty1) * (xmin - tx1) / (tx2 - tx1);
                x = xmin;
            }

            if(codeOut == code1){
                tx1 = x;
                ty1 = y;
                code1 = computeCode(tx1, ty1);
            }
            else{
                tx2 = x;
                ty2 = y;
                code2 = computeCode(tx2, ty2);
            }
        }
    }

    glColor3f(0,1,0); // clipped line (green)
    if(accept)
        drawLine(tx1, ty1, tx2, ty2);
}

void display(){
    glClear(GL_COLOR_BUFFER_BIT);

    drawWindow();

    glColor3f(1,0,0); // original line (red)
    drawLine(x1,y1,x2,y2);

    clipLine();

    glFlush();
}

void init(){
    glClearColor(0,0,0,1);
    gluOrtho2D(0,400,0,400);
}

int main(int argc,char** argv){
    glutInit(&argc,argv);
    glutInitWindowSize(600,600);
    glutCreateWindow("Line Clipping - Cohen Sutherland");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
}
