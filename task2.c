#define GL_SILENCE_DEPRECATION
#include <GLUT/glut.h>

void plot(int x, int y) {
    glBegin(GL_POINTS);
    glVertex2i(x, y);
    glEnd();
}

void bresenhamLine(int x0, int y0, int x1, int y1) {
    int dx = x1 - x0;
    int dy = y1 - y0;
    int d = 2 * dy - dx;
    int y = y0;

    for (int x = x0; x <= x1; x++) {
        plot(x, y);
        if (d > 0) {
            y++;
            d += 2 * (dy - dx);
        } else {
            d += 2 * dy;
        }
    }
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(1.0, 0.0, 0.0); 
    glPointSize(3.0);          

    bresenhamLine(50, 50, 150, 120);

    glFlush();
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(600, 600);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("Bresenham Line Drawing");

    glClearColor(1.0, 1.0, 1.0, 1.0); 
    glColor3f(0.0, 0.0, 0.0);         
    glPointSize(3.0);

    gluOrtho2D(0, 200, 0, 200); 

    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}