#include <GL/glut.h>
#include <math.h>


void display()
{
     glClear(GL_COLOR_BUFFER_BIT);
    glLineWidth(3.0f);
    glClearColor(0, 0, 0, 1);


    glColor3f(0.68f, 0.85f, 0.90f);
    glBegin(GL_QUADS);
        glVertex2f(-1.0f, -0.6f);
        glVertex2f( 1.0f, -0.6f);
        glVertex2f( 1.0f, -0.9f);
        glVertex2f(-1.0f, -0.9f);
    glEnd();


    glColor3f(0.55f, 0.27f, 0.07f);
    glBegin(GL_QUADS);
        glVertex2f(-0.75f, -0.6f);
        glVertex2f(-0.70f, -0.6f);
        glVertex2f(-0.70f, -0.1f);
        glVertex2f(-0.75f, -0.1f);
    glEnd();


    glColor3f(0, 1, 0);
    glBegin(GL_TRIANGLES);
        glVertex2f(-0.80f, -0.1f);
        glVertex2f(-0.65f, -0.1f);
        glVertex2f(-0.725f, 0.15f);
    glEnd();


    glColor3f(1, 1, 0);

    float cx = -0.20f;
    float cy =  0.50f;
    float r  =  0.18f;

    glBegin(GL_POLYGON);
        for (int i = 0; i < 100; i++) {
            float ang = 2 * 3.1416f * i / 100;
            glVertex2f(cx + cos(ang) * r, cy + sin(ang) * r);
        }
    glEnd();


    glColor3f(0.72f, 0.42f, 0.25f);
    glBegin(GL_QUADS);
        glVertex2f(0.20f, -0.6f);
        glVertex2f(0.80f, -0.6f);
        glVertex2f(0.80f,  0.00f);
        glVertex2f(0.20f,  0.00f);
    glEnd();


    glColor3f(0.6f, 0.6f, 0.6f);
    glBegin(GL_TRIANGLES);
        glVertex2f(0.20f, 0.00f);
        glVertex2f(0.80f, 0.00f);
        glVertex2f(0.50f, 0.45f);
    glEnd();


    glColor3f(0.8f, 0.8f, 0.8f);
    glBegin(GL_QUADS);
        glVertex2f(0.43f, -0.6f);
        glVertex2f(0.57f, -0.6f);
        glVertex2f(0.57f, -0.20f);
        glVertex2f(0.43f, -0.20f);
    glEnd();


    glColor3f(0.85f, 0.85f, 0.85f);
    glBegin(GL_QUADS);

        glVertex2f(0.27f, -0.10f);
        glVertex2f(0.40f, -0.10f);
        glVertex2f(0.40f, -0.25f);
        glVertex2f(0.27f, -0.25f);


        glVertex2f(0.60f, -0.10f);
        glVertex2f(0.73f, -0.10f);
        glVertex2f(0.73f, -0.25f);
        glVertex2f(0.60f, -0.25f);
    glEnd();


    glFlush();
}







int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitWindowSize(500, 500);
    glutCreateWindow("OpenGL 64bit");
    glutDisplayFunc(display);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);

    glutMainLoop();
    return 0;
}
