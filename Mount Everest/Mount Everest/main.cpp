#include <windows.h>
#include <iostream>
#include <utility>
#include <GL/glut.h>
#include <math.h>
#include <string.h>
#include <vector>
#include <GL/gl.h>
#include <GL/glu.h>
#include <GL/glut.h>
#include <cmath>
#include <windows.h>
#include <mmsystem.h>
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void display1();
float moveSuntX = 0;
float moveSunY = 0;
float moveSunAngle = 0;
float moveboatX = 0;
float moveboatY = 0;
float movewatercurrentX = 0;
//float moveRocketY = 0;
//float rotateWheel=0;
//float moveCarsX =0 ;
int state = 0;
int spaceState = 0;
int environmentState = 0;
int sceneNo = 1;


int trainBaseColorRed = 255;
int trainBaseColorGreen = 255;
int trainBaseColorBlue = 255;

int trainBaseColor2Red = 255;
int trainBaseColor2Green = 255;
int trainBaseColor2Blue = 255;

int trainWindowColorRed = 90;
int trainWindowColorGreen = 90;
int trainWindowColorBlue = 90;


int trainBaseGreenColorRed = 0;
int trainBaseGreenColorGreen = 174;
int trainBaseGreenColorBlue = 86;

int trainStationLightColorRed = 193;
int trainStationLightColorGreen = 196;
int trainStationLightColorBlue = 196;
int trainXposition = 300;
int trainSpeed = 7;
void display1() {

    //glClear(GL_COLOR_BUFFER_BIT);
    //glLoadIdentity();

    //Gradient Sky

    //Day
    if (sceneNo == 1) {
        if (environmentState == 0) {


            trainBaseColorRed = 255;
            trainBaseColorGreen = 255;
            trainBaseColorBlue = 255;

            trainBaseColor2Red = 215;
            trainBaseColor2Green = 215;
            trainBaseColor2Blue = 215;

            trainWindowColorRed = 90;
            trainWindowColorGreen = 90;
            trainWindowColorBlue = 90;

            trainBaseGreenColorRed = 0;
            trainBaseGreenColorGreen = 174;
            trainBaseGreenColorBlue = 86;

            trainStationLightColorRed = 193;
            trainStationLightColorGreen = 196;
            trainStationLightColorBlue = 196;







        }
        else {



            trainBaseColorRed = 75;
            trainBaseColorGreen = 75;
            trainBaseColorBlue = 75;

            trainBaseColor2Red = 45;
            trainBaseColor2Green = 45;
            trainBaseColor2Blue = 45;

            trainWindowColorRed = 255;
            trainWindowColorGreen = 249;
            trainWindowColorBlue = 196;


            trainBaseGreenColorRed = 17;
            trainBaseGreenColorGreen = 81;
            trainBaseGreenColorBlue = 49;

            trainStationLightColorRed = 255;
            trainStationLightColorGreen = 196;
            trainStationLightColorBlue = 14;




        }




        //windows
        int building1_Window_Y_Position = 350;



        int building1_Window_Y_Position2 = 325; //for shadow










        //Train Station
        glBegin(GL_QUADS);
        glColor3ub(146, 145, 144);
        glVertex2f(2000, 725);
        glVertex2f(-2000, 725);
        glVertex2f(-2000, 700);
        glVertex2f(2000, 700);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(78, 78, 76);
        glVertex2f(2000, 700);
        glVertex2f(-2000, 700);
        glVertex2f(-2000, 685);
        glVertex2f(2000, 685);
        glEnd();

        int trainStationPillarXposition = 1600;   //Train Station Pillar

        for (int i = 0; i < 5;i++) {
            if (trainStationPillarXposition > -510) {
                glBegin(GL_QUADS);
                glColor3ub(78, 78, 76);
                glVertex2f(trainStationPillarXposition, 700);
                glVertex2f(trainStationPillarXposition - 20, 700);
                glVertex2f(trainStationPillarXposition - 20, 650);
                glVertex2f(trainStationPillarXposition, 650);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(78, 78, 76);
                glVertex2f(trainStationPillarXposition - 4, 650);
                glVertex2f(trainStationPillarXposition - 16, 650);
                glVertex2f(trainStationPillarXposition - 16, 500);
                glVertex2f(trainStationPillarXposition - 4, 500);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(253, 180, 78);
                glVertex2f(trainStationPillarXposition - 4, 600);
                glVertex2f(trainStationPillarXposition - 16, 600);
                glVertex2f(trainStationPillarXposition - 16, 585);
                glVertex2f(trainStationPillarXposition - 4, 585);
                glEnd();


            }
            trainStationPillarXposition -= 333;
        }

        glBegin(GL_QUADS);
        glColor3ub(204, 189, 172);
        glVertex2f(1850, 25);
        glVertex2f(-1850, 25);
        glVertex2f(-1850, 0);
        glVertex2f(1850, 0);
        glEnd();


        int trainStationBenchXPosition = 1370; //TrainStationBench

        for (int i = 0;i < 4;i++) {
            if (trainStationBenchXPosition > -600) {
                glBegin(GL_QUADS);
                glColor3ub(62, 72, 123);
                glVertex2f(trainStationBenchXPosition, 570);
                glVertex2f(trainStationBenchXPosition - 30, 570);
                glVertex2f(trainStationBenchXPosition - 30, 540);
                glVertex2f(trainStationBenchXPosition, 540);
                glEnd();


                glBegin(GL_QUADS);
                glColor3ub(62, 72, 123);
                glVertex2f(trainStationBenchXPosition - 35, 570);
                glVertex2f(trainStationBenchXPosition - 65, 570);
                glVertex2f(trainStationBenchXPosition - 65, 540);
                glVertex2f(trainStationBenchXPosition - 35, 540);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(62, 72, 123);
                glVertex2f(trainStationBenchXPosition - 70, 570);
                glVertex2f(trainStationBenchXPosition - 100, 570);
                glVertex2f(trainStationBenchXPosition - 100, 540);
                glVertex2f(trainStationBenchXPosition - 70, 540);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(23, 24, 90);
                glVertex2f(trainStationBenchXPosition + 2, 538);
                glVertex2f(trainStationBenchXPosition - 32, 538);
                glVertex2f(trainStationBenchXPosition - 32, 546);
                glVertex2f(trainStationBenchXPosition + 2, 545);
                glEnd();


                glBegin(GL_QUADS);
                glColor3ub(23, 24, 90);
                glVertex2f(trainStationBenchXPosition - 33, 538);
                glVertex2f(trainStationBenchXPosition - 67, 538);
                glVertex2f(trainStationBenchXPosition - 67, 545);
                glVertex2f(trainStationBenchXPosition - 33, 545);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(23, 24, 90);
                glVertex2f(trainStationBenchXPosition - 68, 538);
                glVertex2f(trainStationBenchXPosition - 102, 538);
                glVertex2f(trainStationBenchXPosition - 102, 545);
                glVertex2f(trainStationBenchXPosition - 68, 545);
                glEnd();


                glBegin(GL_QUADS);
                glColor3ub(210, 210, 210);
                glVertex2f(trainStationBenchXPosition + 5, 538);
                glVertex2f(trainStationBenchXPosition - 105, 538);
                glVertex2f(trainStationBenchXPosition - 105, 535);
                glVertex2f(trainStationBenchXPosition + 5, 535);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(210, 210, 210);
                glVertex2f(trainStationBenchXPosition + 5, 535);
                glVertex2f(trainStationBenchXPosition + 2, 535);
                glVertex2f(trainStationBenchXPosition + 2, 525);
                glVertex2f(trainStationBenchXPosition + 5, 525);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(210, 210, 210);
                glVertex2f(trainStationBenchXPosition - 102, 535);
                glVertex2f(trainStationBenchXPosition - 105, 535);
                glVertex2f(trainStationBenchXPosition - 105, 525);
                glVertex2f(trainStationBenchXPosition - 102, 525);
                glEnd();

            }
            trainStationBenchXPosition -= 325;

        }
        int trainStationLightXPosition = 1355;  //Light

        for (int i = 0; i < 4; i++) {
            if (trainStationLightXPosition > -600) {
                glBegin(GL_QUADS);
                glColor3ub(120, 127, 117);
                glVertex2f(trainStationLightXPosition, 660);
                glVertex2f(trainStationLightXPosition - 75, 660);
                glVertex2f(trainStationLightXPosition - 75, 650);
                glVertex2f(trainStationLightXPosition, 650);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(trainStationLightColorRed, trainStationLightColorGreen, trainStationLightColorBlue);
                glVertex2f(trainStationLightXPosition, 650);
                glVertex2f(trainStationLightXPosition - 75, 650);
                glVertex2f(trainStationLightXPosition - 70, 645);
                glVertex2f(trainStationLightXPosition - 5, 645);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(120, 127, 117);
                glVertex2f(trainStationLightXPosition - 10, 685);
                glVertex2f(trainStationLightXPosition - 13, 685);
                glVertex2f(trainStationLightXPosition - 13, 660);
                glVertex2f(trainStationLightXPosition - 10, 660);
                glEnd();

                glBegin(GL_QUADS);
                glColor3ub(120, 127, 117);
                glVertex2f(trainStationLightXPosition - 65, 685);
                glVertex2f(trainStationLightXPosition - 62, 685);
                glVertex2f(trainStationLightXPosition - 62, 660);
                glVertex2f(trainStationLightXPosition - 65, 660);
                glEnd();

            }
            trainStationLightXPosition -= 325;
        }
        //Train -Begin
        //Body1

        glBegin(GL_POLYGON); //Train Base
        glColor3ub(trainBaseColorRed, trainBaseColorGreen, trainBaseColorBlue);
        glVertex2f(trainXposition + 435, 630);
        glVertex2f(trainXposition, 630);
        glVertex2f(trainXposition - 20, 620);
        glVertex2f(trainXposition - 70, 560);
        glVertex2f(trainXposition - 70, 525);
        glVertex2f(trainXposition - 50, 505);
        glVertex2f(trainXposition, 500);
        glVertex2f(trainXposition + 420, 500);
        glVertex2f(trainXposition + 450, 525);
        glVertex2f(trainXposition + 450, 620);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainBaseColor2Red, trainBaseColor2Green, trainBaseColor2Blue);
        glVertex2f(trainXposition + 450, 620);
        glVertex2f(trainXposition - 20, 620);
        glVertex2f(trainXposition - 70, 560);
        glVertex2f(trainXposition + 450, 560);
        glEnd();

        glBegin(GL_POLYGON);
        glColor3ub(trainBaseGreenColorRed, trainBaseGreenColorGreen, trainBaseGreenColorBlue);
        glVertex2f(trainXposition + 450, 530);
        glVertex2f(trainXposition - 70, 530);
        glVertex2f(trainXposition - 70, 525);
        glVertex2f(trainXposition - 50, 500);
        glVertex2f(trainXposition + 420, 500);
        glVertex2f(trainXposition + 450, 525);
        glEnd();

        //Windows
        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 20, 610);
        glVertex2f(trainXposition - 28, 610);
        glVertex2f(trainXposition - 62, 570);
        glVertex2f(trainXposition + 20, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 110, 610);
        glVertex2f(trainXposition + 30, 610);
        glVertex2f(trainXposition + 30, 570);
        glVertex2f(trainXposition + 110, 570);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 200, 610);
        glVertex2f(trainXposition + 120, 610);
        glVertex2f(trainXposition + 120, 570);
        glVertex2f(trainXposition + 200, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 290, 610);
        glVertex2f(trainXposition + 210, 610);
        glVertex2f(trainXposition + 210, 570);
        glVertex2f(trainXposition + 290, 570);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 440, 610);
        glVertex2f(trainXposition + 360, 610);
        glVertex2f(trainXposition + 360, 570);
        glVertex2f(trainXposition + 440, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 322, 610);
        glVertex2f(trainXposition + 300, 610);
        glVertex2f(trainXposition + 300, 570);
        glVertex2f(trainXposition + 322, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 350, 610);
        glVertex2f(trainXposition + 328, 610);
        glVertex2f(trainXposition + 328, 570);
        glVertex2f(trainXposition + 350, 570);
        glEnd();


        glLineWidth(2.0f);
        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 325.5, 620);
        glVertex2f(trainXposition + 325.5, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 295, 620);
        glVertex2f(trainXposition + 295, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 355, 620);
        glVertex2f(trainXposition + 355, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 355, 620);
        glVertex2f(trainXposition + 295, 620);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 355, 520);
        glVertex2f(trainXposition + 295, 520);
        glEnd();



        //Body2

        glBegin(GL_POLYGON); //Train Base
        glColor3ub(trainBaseColorRed, trainBaseColorGreen, trainBaseColorBlue);
        glVertex2f(trainXposition + 935, 630);
        glVertex2f(trainXposition + 480, 630);
        glVertex2f(trainXposition + 460, 620);
        glVertex2f(trainXposition + 460, 525);
        glVertex2f(trainXposition + 480, 500);
        glVertex2f(trainXposition + 920, 500);
        glVertex2f(trainXposition + 950, 525);
        glVertex2f(trainXposition + 950, 620);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainBaseColor2Red, trainBaseColor2Green, trainBaseColor2Blue);
        glVertex2f(trainXposition + 950, 620);
        glVertex2f(trainXposition + 460, 620);
        glVertex2f(trainXposition + 460, 560);
        glVertex2f(trainXposition + 950, 560);
        glEnd();


        glBegin(GL_POLYGON);
        glColor3ub(trainBaseGreenColorRed, trainBaseGreenColorGreen, trainBaseGreenColorBlue);
        glVertex2f(trainXposition + 950, 530);
        glVertex2f(trainXposition + 460, 530);
        glVertex2f(trainXposition + 460, 525);
        glVertex2f(trainXposition + 480, 500);
        glVertex2f(trainXposition + 920, 500);
        glVertex2f(trainXposition + 950, 525);
        glEnd();



        //Windows

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 550, 610);
        glVertex2f(trainXposition + 470, 610);
        glVertex2f(trainXposition + 470, 570);
        glVertex2f(trainXposition + 550, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 640, 610);
        glVertex2f(trainXposition + 560, 610);
        glVertex2f(trainXposition + 560, 570);
        glVertex2f(trainXposition + 640, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 730, 610);
        glVertex2f(trainXposition + 650, 610);
        glVertex2f(trainXposition + 650, 570);
        glVertex2f(trainXposition + 730, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 820, 610);
        glVertex2f(trainXposition + 740, 610);
        glVertex2f(trainXposition + 740, 570);
        glVertex2f(trainXposition + 820, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 850, 610);
        glVertex2f(trainXposition + 830, 610);
        glVertex2f(trainXposition + 830, 570);
        glVertex2f(trainXposition + 850, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 876, 610);
        glVertex2f(trainXposition + 856, 610);
        glVertex2f(trainXposition + 856, 570);
        glVertex2f(trainXposition + 876, 570);
        glEnd();


        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 853.5, 620);
        glVertex2f(trainXposition + 853.5, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 825, 620);
        glVertex2f(trainXposition + 825, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 881, 620);
        glVertex2f(trainXposition + 881, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 881, 620);
        glVertex2f(trainXposition + 825, 620);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 881, 520);
        glVertex2f(trainXposition + 825, 520);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 940, 610);
        glVertex2f(trainXposition + 886, 610);
        glVertex2f(trainXposition + 886, 570);
        glVertex2f(trainXposition + 940, 570);
        glEnd();



        //Body3

        glBegin(GL_POLYGON); //Train Base
        glColor3ub(trainBaseColorRed, trainBaseColorGreen, trainBaseColorBlue);
        glVertex2f(trainXposition + 1410, 630);
        glVertex2f(trainXposition + 980, 630);
        glVertex2f(trainXposition + 960, 620);

        glVertex2f(trainXposition + 960, 525);
        glVertex2f(trainXposition + 980, 500);
        glVertex2f(trainXposition + 1460, 500);
        glVertex2f(trainXposition + 1480, 525);
        glVertex2f(trainXposition + 1480, 560);
        glVertex2f(trainXposition + 1430, 620);
        glEnd();


        glBegin(GL_POLYGON);
        glColor3ub(trainBaseColor2Red, trainBaseColor2Green, trainBaseColor2Blue);
        glVertex2f(trainXposition + 1430, 620);
        glVertex2f(trainXposition + 960, 620);
        glVertex2f(trainXposition + 960, 560);
        glVertex2f(trainXposition + 1480, 560);
        glEnd();

        glBegin(GL_POLYGON);
        glColor3ub(trainBaseGreenColorRed, trainBaseGreenColorGreen, trainBaseGreenColorBlue);
        glVertex2f(trainXposition + 1480, 530);
        glVertex2f(trainXposition + 960, 530);
        glVertex2f(trainXposition + 960, 525);
        glVertex2f(trainXposition + 980, 500);
        glVertex2f(trainXposition + 1460, 500);
        glVertex2f(trainXposition + 1480, 525);
        glVertex2f(trainXposition + 1480, 530);


        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1050, 610);
        glVertex2f(trainXposition + 970, 610);
        glVertex2f(trainXposition + 970, 570);
        glVertex2f(trainXposition + 1050, 570);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1200, 610);
        glVertex2f(trainXposition + 1120, 610);
        glVertex2f(trainXposition + 1120, 570);
        glVertex2f(trainXposition + 1200, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1290, 610);
        glVertex2f(trainXposition + 1210, 610);
        glVertex2f(trainXposition + 1210, 570);
        glVertex2f(trainXposition + 1290, 570);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1380, 610);
        glVertex2f(trainXposition + 1300, 610);
        glVertex2f(trainXposition + 1300, 570);
        glVertex2f(trainXposition + 1380, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1440, 610);
        glVertex2f(trainXposition + 1390, 610);
        glVertex2f(trainXposition + 1390, 570);
        glVertex2f(trainXposition + 1472, 570);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1110, 610);
        glVertex2f(trainXposition + 1088, 610);
        glVertex2f(trainXposition + 1088, 570);
        glVertex2f(trainXposition + 1110, 570);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1082, 610);
        glVertex2f(trainXposition + 1060, 610);
        glVertex2f(trainXposition + 1060, 570);
        glVertex2f(trainXposition + 1082, 570);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1085, 620);
        glVertex2f(trainXposition + 1085, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1055, 620);
        glVertex2f(trainXposition + 1055, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1115, 620);
        glVertex2f(trainXposition + 1115, 520);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1115, 620);
        glVertex2f(trainXposition + 1055, 620);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1115, 520);
        glVertex2f(trainXposition + 1055, 520);
        glEnd();


        //Train ->End
        //Metro-rail Line

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-987, -24);
        glVertex2f(-987, 14);
        glVertex2f(972, 14);
        glVertex2f(972, -24);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-987, -10);
        glVertex2f(-987, 10);
        glVertex2f(972, 10);
        glVertex2f(972, -10);
        glEnd();



        //1st Metro Rail Bridge
        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758, -308);
        glVertex2f(-758, -131);
        glVertex2f(-714, -131);
        glVertex2f(-714, -308);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758, -131);
        glVertex2f(-869, -24);
        glVertex2f(-603, -24);
        glVertex2f(-714, -131);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-821, -70);
        glVertex2f(-869, -24);
        glVertex2f(-603, -24);
        glVertex2f(-651, -70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-758, -131);
        glVertex2f(-714, -131);
        glVertex2f(-714, -145);
        glVertex2f(-758, -145);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-748, -308);
        glVertex2f(-748, -70);
        glVertex2f(-724, -70);
        glVertex2f(-724, -308);
        glEnd();



        //2nd Metro Rail Bridge
        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459, -308);
        glVertex2f(-758 + 459, -131);
        glVertex2f(-714 + 459, -131);
        glVertex2f(-714 + 459, -308);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459, -131);
        glVertex2f(-869 + 459, -24);
        glVertex2f(-603 + 459, -24);
        glVertex2f(-714 + 459, -131);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-821 + 459, -70);
        glVertex2f(-869 + 459, -24);
        glVertex2f(-603 + 459, -24);
        glVertex2f(-651 + 459, -70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-758 + 459, -131);
        glVertex2f(-714 + 459, -131);
        glVertex2f(-714 + 459, -145);
        glVertex2f(-758 + 459, -145);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-748 + 459, -308);
        glVertex2f(-748 + 459, -70);
        glVertex2f(-724 + 459, -70);
        glVertex2f(-724 + 459, -308);
        glEnd();


        //3rd Metro Rail Bridge
        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459 + 459, -308);
        glVertex2f(-758 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459, -308);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459 + 459, -131);
        glVertex2f(-869 + 459 + 459, -24);
        glVertex2f(-603 + 459 + 459, -24);
        glVertex2f(-714 + 459 + 459, -131);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-821 + 459 + 459, -70);
        glVertex2f(-869 + 459 + 459, -24);
        glVertex2f(-603 + 459 + 459, -24);
        glVertex2f(-651 + 459 + 459, -70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-758 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459, -145);
        glVertex2f(-758 + 459 + 459, -145);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-748 + 459 + 459, -308);
        glVertex2f(-748 + 459 + 459, -70);
        glVertex2f(-724 + 459 + 459, -70);
        glVertex2f(-724 + 459 + 459, -308);
        glEnd();



        //4th Metro Rail Bridge
        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459 + 459 + 459, -308);
        glVertex2f(-758 + 459 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459 + 459, -308);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459 + 459 + 459, -131);
        glVertex2f(-869 + 459 + 459 + 459, -24);
        glVertex2f(-603 + 459 + 459 + 459, -24);
        glVertex2f(-714 + 459 + 459 + 459, -131);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-821 + 459 + 459 + 459, -70);
        glVertex2f(-869 + 459 + 459 + 459, -24);
        glVertex2f(-603 + 459 + 459 + 459, -24);
        glVertex2f(-651 + 459 + 459 + 459, -70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-758 + 459 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459 + 459, -145);
        glVertex2f(-758 + 459 + 459 + 459, -145);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-748 + 459 + 459 + 459, -308);
        glVertex2f(-748 + 459 + 459 + 459, -70);
        glVertex2f(-724 + 459 + 459 + 459, -70);
        glVertex2f(-724 + 459 + 459 + 459, -308);
        glEnd();

    }
    else if (sceneNo == 2) {

        glBegin(GL_POLYGON);

        if (environmentState == 0) {

            trainBaseColorRed = 255;
            trainBaseColorGreen = 255;
            trainBaseColorBlue = 255;

            trainBaseColor2Red = 215;
            trainBaseColor2Green = 215;
            trainBaseColor2Blue = 215;

            trainWindowColorRed = 90;
            trainWindowColorGreen = 90;
            trainWindowColorBlue = 90;

            trainBaseGreenColorRed = 0;
            trainBaseGreenColorGreen = 174;
            trainBaseGreenColorBlue = 86;

        }
        else {

            trainBaseColorRed = 75;
            trainBaseColorGreen = 75;
            trainBaseColorBlue = 75;

            trainBaseColor2Red = 45;
            trainBaseColor2Green = 45;
            trainBaseColor2Blue = 45;

            trainWindowColorRed = 255;
            trainWindowColorGreen = 249;
            trainWindowColorBlue = 196;


            trainBaseGreenColorRed = 17;
            trainBaseGreenColorGreen = 81;
            trainBaseGreenColorBlue = 49;

        }

        //Metro-rail Line

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-987, -24);
        glVertex2f(-987, 14);
        glVertex2f(972, 14);
        glVertex2f(972, -24);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-987, -10);
        glVertex2f(-987, 10);
        glVertex2f(972, 10);
        glVertex2f(972, -10);
        glEnd();


        //1st Metro Rail Bridge
        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758, -308);
        glVertex2f(-758, -131);
        glVertex2f(-714, -131);
        glVertex2f(-714, -308);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758, -131);
        glVertex2f(-869, -24);
        glVertex2f(-603, -24);
        glVertex2f(-714, -131);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-821, -70);
        glVertex2f(-869, -24);
        glVertex2f(-603, -24);
        glVertex2f(-651, -70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-758, -131);
        glVertex2f(-714, -131);
        glVertex2f(-714, -145);
        glVertex2f(-758, -145);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-748, -308);
        glVertex2f(-748, -70);
        glVertex2f(-724, -70);
        glVertex2f(-724, -308);
        glEnd();



        //2nd Metro Rail Bridge
        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459, -308);
        glVertex2f(-758 + 459, -131);
        glVertex2f(-714 + 459, -131);
        glVertex2f(-714 + 459, -308);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459, -131);
        glVertex2f(-869 + 459, -24);
        glVertex2f(-603 + 459, -24);
        glVertex2f(-714 + 459, -131);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-821 + 459, -70);
        glVertex2f(-869 + 459, -24);
        glVertex2f(-603 + 459, -24);
        glVertex2f(-651 + 459, -70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-758 + 459, -131);
        glVertex2f(-714 + 459, -131);
        glVertex2f(-714 + 459, -145);
        glVertex2f(-758 + 459, -145);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-748 + 459, -308);
        glVertex2f(-748 + 459, -70);
        glVertex2f(-724 + 459, -70);
        glVertex2f(-724 + 459, -308);
        glEnd();


        //3rd Metro Rail Bridge
        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459 + 459, -308);
        glVertex2f(-758 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459, -308);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459 + 459, -131);
        glVertex2f(-869 + 459 + 459, -24);
        glVertex2f(-603 + 459 + 459, -24);
        glVertex2f(-714 + 459 + 459, -131);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-821 + 459 + 459, -70);
        glVertex2f(-869 + 459 + 459, -24);
        glVertex2f(-603 + 459 + 459, -24);
        glVertex2f(-651 + 459 + 459, -70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-758 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459, -145);
        glVertex2f(-758 + 459 + 459, -145);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-748 + 459 + 459, -308);
        glVertex2f(-748 + 459 + 459, -70);
        glVertex2f(-724 + 459 + 459, -70);
        glVertex2f(-724 + 459 + 459, -308);
        glEnd();

        //4th Metro Rail Bridge
        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459 + 459 + 459, -308);
        glVertex2f(-758 + 459 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459 + 459, -308);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.4980f, 0.5059f, 0.5059f);
        glVertex2f(-758 + 459 + 459 + 459, -131);
        glVertex2f(-869 + 459 + 459 + 459, -24);
        glVertex2f(-603 + 459 + 459 + 459, -24);
        glVertex2f(-714 + 459 + 459 + 459, -131);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-821 + 459 + 459 + 459, -70);
        glVertex2f(-869 + 459 + 459 + 459, -24);
        glVertex2f(-603 + 459 + 459 + 459, -24);
        glVertex2f(-651 + 459 + 459 + 459, -70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-758 + 459 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459 + 459, -131);
        glVertex2f(-714 + 459 + 459 + 459, -145);
        glVertex2f(-758 + 459 + 459 + 459, -145);
        glEnd();

        glBegin(GL_QUADS);
        glColor3f(0.2824f, 0.2824f, 0.2824f);
        glVertex2f(-748 + 459 + 459 + 459, -308);
        glVertex2f(-748 + 459 + 459 + 459, -70);
        glVertex2f(-724 + 459 + 459 + 459, -70);
        glVertex2f(-724 + 459 + 459 + 459, -308);
        glEnd();



        //Train -Begin

        //Body1

        glBegin(GL_POLYGON); //Train Base
        glColor3ub(trainBaseColorRed, trainBaseColorGreen, trainBaseColorBlue);
        glVertex2f(trainXposition + 435, 130);
        glVertex2f(trainXposition, 130);
        glVertex2f(trainXposition - 20, 120);
        glVertex2f(trainXposition - 70, 60);
        glVertex2f(trainXposition - 70, 25);
        glVertex2f(trainXposition - 50, 5);
        glVertex2f(trainXposition, 0);
        glVertex2f(trainXposition + 420, 0);
        glVertex2f(trainXposition + 450, 25);
        glVertex2f(trainXposition + 450, 120);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainBaseColor2Red, trainBaseColor2Green, trainBaseColor2Blue);
        glVertex2f(trainXposition + 450, 120);
        glVertex2f(trainXposition - 20, 120);
        glVertex2f(trainXposition - 70, 60);
        glVertex2f(trainXposition + 450, 60);
        glEnd();

        glBegin(GL_POLYGON);
        glColor3ub(trainBaseGreenColorRed, trainBaseGreenColorGreen, trainBaseGreenColorBlue);
        glVertex2f(trainXposition + 450, 30);
        glVertex2f(trainXposition - 70, 30);
        glVertex2f(trainXposition - 70, 25);
        glVertex2f(trainXposition - 50, 0);
        glVertex2f(trainXposition + 420, 0);
        glVertex2f(trainXposition + 450, 25);
        glEnd();

        //Windows
        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 20, 110);
        glVertex2f(trainXposition - 28, 110);
        glVertex2f(trainXposition - 62, 70);
        glVertex2f(trainXposition + 20, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 110, 110);
        glVertex2f(trainXposition + 30, 110);
        glVertex2f(trainXposition + 30, 70);
        glVertex2f(trainXposition + 110, 70);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 200, 110);
        glVertex2f(trainXposition + 120, 110);
        glVertex2f(trainXposition + 120, 70);
        glVertex2f(trainXposition + 200, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 290, 110);
        glVertex2f(trainXposition + 210, 110);
        glVertex2f(trainXposition + 210, 70);
        glVertex2f(trainXposition + 290, 70);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 440, 110);
        glVertex2f(trainXposition + 360, 110);
        glVertex2f(trainXposition + 360, 70);
        glVertex2f(trainXposition + 440, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 322, 110);
        glVertex2f(trainXposition + 300, 110);
        glVertex2f(trainXposition + 300, 70);
        glVertex2f(trainXposition + 322, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 350, 110);
        glVertex2f(trainXposition + 328, 110);
        glVertex2f(trainXposition + 328, 70);
        glVertex2f(trainXposition + 350, 70);
        glEnd();


        glLineWidth(2.0f);
        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 325.5, 120);
        glVertex2f(trainXposition + 325.5, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 295, 120);
        glVertex2f(trainXposition + 295, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 355, 120);
        glVertex2f(trainXposition + 355, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 355, 120);
        glVertex2f(trainXposition + 295, 120);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 355, 20);
        glVertex2f(trainXposition + 295, 20);
        glEnd();

        //Body2

        glBegin(GL_POLYGON); //Train Base
        glColor3ub(trainBaseColorRed, trainBaseColorGreen, trainBaseColorBlue);
        glVertex2f(trainXposition + 935, 130);
        glVertex2f(trainXposition + 480, 130);
        glVertex2f(trainXposition + 460, 120);
        glVertex2f(trainXposition + 460, 25);
        glVertex2f(trainXposition + 480, 0);
        glVertex2f(trainXposition + 920, 0);
        glVertex2f(trainXposition + 950, 25);
        glVertex2f(trainXposition + 950, 120);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainBaseColor2Red, trainBaseColor2Green, trainBaseColor2Blue);
        glVertex2f(trainXposition + 950, 120);
        glVertex2f(trainXposition + 460, 120);
        glVertex2f(trainXposition + 460, 60);
        glVertex2f(trainXposition + 950, 60);
        glEnd();


        glBegin(GL_POLYGON);
        glColor3ub(trainBaseGreenColorRed, trainBaseGreenColorGreen, trainBaseGreenColorBlue);
        glVertex2f(trainXposition + 950, 30);
        glVertex2f(trainXposition + 460, 30);
        glVertex2f(trainXposition + 460, 25);
        glVertex2f(trainXposition + 480, 0);
        glVertex2f(trainXposition + 920, 0);
        glVertex2f(trainXposition + 950, 25);
        glEnd();



        //Windows

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 550, 110);
        glVertex2f(trainXposition + 470, 110);
        glVertex2f(trainXposition + 470, 70);
        glVertex2f(trainXposition + 550, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 640, 110);
        glVertex2f(trainXposition + 560, 110);
        glVertex2f(trainXposition + 560, 70);
        glVertex2f(trainXposition + 640, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 730, 110);
        glVertex2f(trainXposition + 650, 110);
        glVertex2f(trainXposition + 650, 70);
        glVertex2f(trainXposition + 730, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 820, 110);
        glVertex2f(trainXposition + 740, 110);
        glVertex2f(trainXposition + 740, 70);
        glVertex2f(trainXposition + 820, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 850, 110);
        glVertex2f(trainXposition + 830, 110);
        glVertex2f(trainXposition + 830, 70);
        glVertex2f(trainXposition + 850, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 876, 110);
        glVertex2f(trainXposition + 856, 110);
        glVertex2f(trainXposition + 856, 70);
        glVertex2f(trainXposition + 876, 70);
        glEnd();


        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 853.5, 120);
        glVertex2f(trainXposition + 853.5, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 825, 120);
        glVertex2f(trainXposition + 825, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 881, 120);
        glVertex2f(trainXposition + 881, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 881, 120);
        glVertex2f(trainXposition + 825, 120);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 881, 20);
        glVertex2f(trainXposition + 825, 20);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 940, 110);
        glVertex2f(trainXposition + 886, 110);
        glVertex2f(trainXposition + 886, 70);
        glVertex2f(trainXposition + 940, 70);
        glEnd();



        //Body3

        glBegin(GL_POLYGON); //Train Base
        glColor3ub(trainBaseColorRed, trainBaseColorGreen, trainBaseColorBlue);
        glVertex2f(trainXposition + 1410, 130);
        glVertex2f(trainXposition + 980, 130);
        glVertex2f(trainXposition + 960, 120);

        glVertex2f(trainXposition + 960, 25);
        glVertex2f(trainXposition + 980, 0);
        glVertex2f(trainXposition + 1460, 0);
        glVertex2f(trainXposition + 1480, 25);
        glVertex2f(trainXposition + 1480, 60);
        glVertex2f(trainXposition + 1430, 120);
        glEnd();


        glBegin(GL_POLYGON);
        glColor3ub(trainBaseColor2Red, trainBaseColor2Green, trainBaseColor2Blue);
        glVertex2f(trainXposition + 1430, 120);
        glVertex2f(trainXposition + 960, 120);
        glVertex2f(trainXposition + 960, 60);
        glVertex2f(trainXposition + 1480, 60);
        glEnd();

        glBegin(GL_POLYGON);
        glColor3ub(trainBaseGreenColorRed, trainBaseGreenColorGreen, trainBaseGreenColorBlue);
        glVertex2f(trainXposition + 1480, 30);
        glVertex2f(trainXposition + 960, 30);
        glVertex2f(trainXposition + 960, 25);
        glVertex2f(trainXposition + 980, 0);
        glVertex2f(trainXposition + 1460, 0);
        glVertex2f(trainXposition + 1480, 25);
        glVertex2f(trainXposition + 1480, 30);


        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1050, 110);
        glVertex2f(trainXposition + 970, 110);
        glVertex2f(trainXposition + 970, 70);
        glVertex2f(trainXposition + 1050, 70);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1200, 110);
        glVertex2f(trainXposition + 1120, 110);
        glVertex2f(trainXposition + 1120, 70);
        glVertex2f(trainXposition + 1200, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1290, 110);
        glVertex2f(trainXposition + 1210, 110);
        glVertex2f(trainXposition + 1210, 70);
        glVertex2f(trainXposition + 1290, 70);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1380, 110);
        glVertex2f(trainXposition + 1300, 110);
        glVertex2f(trainXposition + 1300, 70);
        glVertex2f(trainXposition + 1380, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1440, 110);
        glVertex2f(trainXposition + 1390, 110);
        glVertex2f(trainXposition + 1390, 70);
        glVertex2f(trainXposition + 1472, 70);
        glEnd();

        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1110, 110);
        glVertex2f(trainXposition + 1088, 110);
        glVertex2f(trainXposition + 1088, 70);
        glVertex2f(trainXposition + 1110, 70);
        glEnd();


        glBegin(GL_QUADS);
        glColor3ub(trainWindowColorRed, trainWindowColorGreen, trainWindowColorBlue);
        glVertex2f(trainXposition + 1082, 110);
        glVertex2f(trainXposition + 1060, 110);
        glVertex2f(trainXposition + 1060, 70);
        glVertex2f(trainXposition + 1082, 70);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1085, 120);
        glVertex2f(trainXposition + 1085, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1055, 120);
        glVertex2f(trainXposition + 1055, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1115, 120);
        glVertex2f(trainXposition + 1115, 20);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1115, 120);
        glVertex2f(trainXposition + 1055, 120);
        glEnd();

        glBegin(GL_LINES);
        glColor3b(50, 50, 50);
        glVertex2f(trainXposition + 1115, 20);
        glVertex2f(trainXposition + 1055, 20);
        glEnd();

        //Train ->End
        glPopMatrix();

    }
    glFlush();
    glutSwapBuffers();
}
void reshape(int w, int h) {
    glViewport(0, 0, (GLsizei)w, (GLsizei)h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-960, 960, -540, 540);
    glMatrixMode(GL_MODELVIEW);
}
void init() {
    glClearColor(0.0, 0.0, 0.0, 1.0);
}

struct Custom_Color
{
    int r;
    int g;
    int b;
};

struct Scene
{
    string T_scene;
    Custom_Color skyColor;
    Custom_Color riverColor;
    Custom_Color sunColor;
    Custom_Color moonLayers;
    //boat
    Custom_Color boatColor;
    Custom_Color boatbottomColor;
   Custom_Color boatwindowColor;

    //river
    Custom_Color rivershade1Color;
    Custom_Color rivershade2Color;
    Custom_Color rivershade3Color;
    Custom_Color rivershade4Color;
    //stars
    Custom_Color starsColor;

    //Road Color
  /*  Custom_Color roadShoulder;
    Custom_Color roadShoulder2;
    Custom_Color roadShoulder3;
    Custom_Color roadColor;
    Custom_Color roadDivider;
    Custom_Color roadPier1;
    Custom_Color roadPier2;
    Custom_Color roadShadow;
    */
    Custom_Color landColor;
    Custom_Color landColor2;
    Custom_Color groundColor1;
    Custom_Color groundColor2;
    Custom_Color groundColor3;

    // Rocket Color
   /* Custom_Color rocketGround;
    Custom_Color rocketGround2;
    Custom_Color rocketTower1;
    Custom_Color rocketTower2;
    Custom_Color rocketBody;
    Custom_Color rocketBody2;
    Custom_Color rocketHead;
    Custom_Color rocketHead2;
*/
    //hill
    Custom_Color hillColor;
    Custom_Color hillColor1;
    Custom_Color hillShadow;
    Custom_Color hillShadow1;
    Custom_Color hillShadow2;
    Custom_Color hillShadow3;
    Custom_Color hillShadow4;

    //house
   /* Custom_Color houseWindow;
    Custom_Color house11;
    Custom_Color house1;
    Custom_Color houseDoor;
    Custom_Color houseTop1;
    Custom_Color houseTop11;
    Custom_Color houseSide1;
    Custom_Color houseLines;
    Custom_Color house2;
    Custom_Color house2Side;
    Custom_Color house2WindowBorder;
    Custom_Color house2Door;
    Custom_Color house3;
    Custom_Color house33;
    Custom_Color house3Side;
    Custom_Color house3Top1;
    Custom_Color house3Top2;
    Custom_Color house3DoorParking;
    Custom_Color house4;
    Custom_Color house44;
    Custom_Color house4Side;
    Custom_Color house4ParkingDoor;
    Custom_Color house4Door;
    Custom_Color house4top;
    Custom_Color house4TopSide;
    Custom_Color house5;
    Custom_Color house55;
    Custom_Color house5top;
    Custom_Color houseLand;
    Custom_Color houseLandShadow;
    Custom_Color houseRoad;

    //cars
    Custom_Color car1Body;
    Custom_Color car1Window;
    Custom_Color car1WindowLine;
    Custom_Color car1Tyre;
    Custom_Color car1TyreUp;
    Custom_Color car1Light;

    Custom_Color car2Body;
    Custom_Color car2Body2;
    Custom_Color car2Window;
    Custom_Color car2Tyre;
    Custom_Color car2Light;

    Custom_Color car3Body;
    Custom_Color car3seat;
    Custom_Color car3Light;

*/
};

Scene Day =
{
    "Day",
    {133, 193, 233},      //skycolor
    {68,121,207},       //rivercolor
    {241, 196, 15},    //sunColor
    {241, 196, 15},      //moonLayers
    //boat
    {255, 255, 255},    //boatcolor
    {39,30,73},         //boatbottomcolor
    {107,111,116},      //boatwindowcolor
    //river
    {61, 109, 186},     //rivershade1color
    {54,102,192},       //rivershade2color
    {33, 59, 122},      //rivershade3color
    {110,161,233},      //rivershade4color
    //stars
    {133, 193, 233},    //starscolor

    //Road Color
  /*  {183, 183, 183},     //roadShoulder
    {200, 200, 200},     //roadShoulder2
    {160, 160, 160},     //roadShoulder3
    {102, 104, 103},     //roadColor
    {255, 230, 81},      //roadBorder;
    {183, 183, 183},     //roadPier1
    {148, 148, 146},     //roadPier2
    {84, 84, 84},        //roadShadow
   */ //land
    {156,167,157},     //landColor
    {151, 105, 71},      //landColor2
    {180, 122, 79},       // groundColor1;
    {73, 26, 10},       //groundColor2;
    {115, 66, 35},         //groundColor3;

 /*   //Rocket Color
    {0, 0, 0},  //rockeGround;
    {117, 133, 88},  //rockeGround2;
    {64, 64, 66}, //rockeTower1;
    {148, 149, 153}, //rockeTower2;
    {255, 255, 255}, //rockeBody;
    {177, 188, 189}, //rockeBody2;
    {178, 76, 34}, //rocketHead;
    {247, 177, 129}, //rocketHead2;
*/
    //hill

    {245, 250, 250}, //hillColor
    {199,244,249},//hillColor1
    {145, 192, 164},  //hillShadow;
    {163, 219, 192},   //hillShadow1;
    //{1,1,1},
   // {86, 84, 61},   //hillShado2;
    {145, 192, 164},
    {160,160,160},   //hillShado3;
    {99,117,116},   //hillShado4fronthill;

 /*   //house
    {133, 97, 176},    //houseWindows
    {247, 183, 171},  //house1
    {251, 218, 203},  //house11
    {165, 177, 245},   //housedor
    {112, 35, 53},   //houseTop1
    {154, 64, 89},   ////houseTop11
    {197, 147, 174},  //houseSide1
    {230, 234, 231},  //houseLines

    {113, 176, 160},  //house2
    {32, 71, 100},  //house2Side
    {213, 214, 244},  //house2windowborder
    {164, 62, 49},  //house2door
    {225, 130, 48}, //house3;
    {248, 165, 79}, //house33;
    {165, 50, 59}, //house3Side;
    {64, 66, 1},   //houseTop3;
    {131, 135, 51},   //houseTop33;
    {240, 231, 226},  //house3DoorParking;
    {237, 71, 70},   //house4
    {245, 99, 86}, //house44;
    {126, 30, 56}, //house4side;
    {255, 179, 162}, //house4parkingdoor;
    {100, 28, 28}, //house4door
    {63, 39, 65},   //house4top
    {51, 27, 53},  //house4TopSide
    {119, 177, 237}, //house5;
    {141, 201, 235}, //house55;
    {63, 45, 97}, //house5top;
    {167, 146, 0}, //houseLand;
    {67, 16, 43},  //houseLandshadow;
    {230, 182, 136}, //houseRoad;

    //cars
    {210, 214, 223}, //car1Body;
    {66, 90, 90}, //car1Window;
    {46, 48, 47}, //carWindowLine
    {73, 79, 79}, //car1Tyre;
    {25, 2, 3}, //car1TyreUp;
    {189, 68, 85}, //car1Light;

    {255, 131, 59},  //car2Body;
    {115, 110, 104},  //car2Body2;
    {125, 117, 128},  //car2Window;
    {86, 86, 86},  //car2Tyre;
    {195, 245, 244}, //car2Light;

    {195, 32, 38}, //car3Body;
    {2, 2, 2}, //car3seat;
    {254, 254, 254}, //car3Light;


*/

};

Scene Night =
{
    "Night",
    {48, 89, 124},      //skycolor
    {21, 67, 96},       //rivercolor
    {211, 212, 222},    //planetcolor
    {179, 196, 204},      //planetlayers
    //boat
    {23, 32, 42},    //boatcolor
    {28, 40, 51},         //boatbottomcolor
    {241, 196, 15},      //boatwindowcolor
    //river
    {36, 113, 163},     //rivershade1color
    {26, 82, 118},       //rivershade2color
    {33, 59, 122},      //rivershade3color
    {84, 153, 199},      //rivershade4color
    //stars
    {255, 255, 255},    //starscolor

   /* // Road Color
    {43, 43, 43},     //roadShoulder
    {112, 35, 53},     //roadShoulder2
    {43, 43, 43},     //roadShoulder3
    {32, 24, 20},     //roadColor
    {255, 230, 81},      //roadBorder;
    {43, 43, 43},     //roadPier1
    {32, 24, 20},     //roadPier2
    {32, 24, 20},     //roadShadow
*/
    //land
    {32, 24, 20},     //landColor
    {172, 98, 58},     //landColor2
    {122, 84, 83},       // groundColor1;
    {73, 26, 10},       //groundColor2;
    {131, 86, 80},         //groundColor3;

 /*   // Rocket Color
    {0, 0, 0},  //rockeGround;
    {117, 133, 88},  //rockeGround2;
    {64, 64, 66}, //rockeTower1;
    {148, 149, 153}, //rockeTower2;
    {28, 40, 51}, //rockeBody;
    {112, 35, 53}, //rockeBody2;
    {178, 76, 34}, //rocketHead;
    {241, 196, 15}, //rocketHead2;
*/
    //hill
    {32, 24, 20}, //hillColor
    {37, 31, 67}, //hillColor1
    {0, 0, 0},  //hillShadow;
    {0, 0, 0},   //hillShadow1;
    {0, 0, 0},   //hillShado2;
    {0, 0, 0},   //hillShado3;
    {32, 24, 20},   //hillShado4fronthill;
/*
    //house
    {241, 196, 15},    //houseWindows
    {112, 35, 53},  //house1
    {112, 35, 53},  //house11
    {165, 177, 245},   //housedor
    {112, 35, 53},   //houseTop1
    {154, 64, 89},   ////houseTop11
    {154, 64, 89},  //houseSide1
    {43, 43, 43},  //houseLines
    {154, 64, 89},  //house2
    {112, 35, 53},  //house2Side
    {213, 214, 244},  //house2windowborder
    {164, 62, 49},  //house2door

    {154, 64, 89}, //house3;
    {112, 35, 53},//house33;
    {165, 50, 59}, //house3Side;
    {64, 66, 1},   //houseTop3;
    {112, 35, 53},   //houseTop33;
    {112, 35, 53},  //house3DoorParking;

    {112, 35, 53},   //house4
    {154, 64, 89}, //house44;
    {126, 30, 56}, //house4side;
    {154, 64, 89}, //house4parkingdoor;
    {100, 28, 28}, //house4door
    {63, 39, 65},   //house4top
    {51, 27, 53},  //house4TopSide

    {119, 177, 237}, //house5;
    {141, 201, 235}, //house55;
    {63, 45, 97}, //house5top;

    {167, 146, 0}, //houseLand;
    {67, 16, 43},  //houseLandshadow;
    {230, 182, 136}, //houseRoad;


    //cars
    {210, 214, 223}, //car1Body;
    {66, 90, 90}, //car1Window;
    {46, 48, 47}, //carWindowLine
    {73, 79, 79}, //car1Tyre;
    {25, 2, 3}, //car1TyreUp;
    {241, 196, 15}, //car1Light;

    {255, 131, 59},  //car2Body;
    {115, 110, 104},  //car2Body2;
    {125, 117, 128},  //car2Window;
    {86, 86, 86},  //car2Tyre;
    {241, 196, 15}, //car2Light;

    {195, 32, 38}, //car3Body;
    {2, 2, 2}, //car3seat;
    {241, 196, 15}, //car3Light;
*/


};


Scene array[2] = {Day, Night};
int daynighttracker = 0;
Scene currentScene = array[daynighttracker];




// animations function logics
/*
void RotateCarWheel(int val)
{
    rotateWheel -= 10;

    if(rotateWheel > 360.0)
    {
        rotateWheel -= 360;
    }
    glutPostRedisplay();                //Notify GLUT that the display has changed
    glutTimerFunc(20, RotateCarWheel, 0);      //Notify GLUT to call update again in 25 milliseconds
}

void AnimateCars(int val)
{
    moveCarsX += 1;

    if (moveCarsX > 1920)
    {
        moveCarsX = 0;
    }
    glutPostRedisplay();
    glutTimerFunc(20, AnimateCars, 0);

}

void AnimateRocket(int val)
{
    moveRocketY += 1;

    if (moveRocketY > 600)
    {
        moveRocketY = 0;
    }
    glutPostRedisplay();
    glutTimerFunc(20, AnimateRocket, 0);

}
*/
void AnimateSun(int val)
{
    moveSuntX += 0.5;
    moveSunY -= 0.5;

    if (moveSunY < -600)
    {
        moveSuntX = 0;
        moveSunY = 0;
    }
    glutPostRedisplay();
    glutTimerFunc(20, AnimateSun, 0);
}


void AnimateBoatLeft(int val)
{
    moveboatX -= 5;
    moveboatY += 0.5;

    if (moveboatX < -1200)
    {
        moveboatX = 0;
        moveboatY = 0;
    }
    glutPostRedisplay();
    glutTimerFunc(20, AnimateBoatLeft, 0);
}


void AnimateWaterCurrentRight(int val)
{
    movewatercurrentX += 2;

    if (movewatercurrentX > 400)
    {
        movewatercurrentX = 0;
    }
    glutPostRedisplay();
    glutTimerFunc(20, AnimateWaterCurrentRight, 0);

}


// Custom Functions
void Custom_Points1(const std::vector<std::pair<float, float>>& coord,
                    Custom_Color customColor = {255, 255, 255},
                    float x = 0.0f, float y = 0.0f, float s = 1.0f)
{
    // Set the size of the points
    glPointSize(2.0f);

    // Enable smooth points and blending for better rendering
    glEnable(GL_POINT_SMOOTH);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    // Set the color for the points
    glColor3ub(customColor.r, customColor.g, customColor.b);

    // Begin drawing points
    glBegin(GL_POINTS);

    // Loop through the coordinates and render each point
    for (const auto& point : coord) {
        glVertex2f(x + s * point.first, y + s * point.second);
    }

    // End drawing
    glEnd();

    // Disable blending after rendering (optional for performance)
    glDisable(GL_BLEND);
    glDisable(GL_POINT_SMOOTH);
}

void Custom_Points2(const std::vector<std::pair<float, float>>& coord,
                    Custom_Color customColor = {255, 255, 255},
                    float x = 0.0f, float y = 0.0f, float s = 1.0f)
{
    // Set the point size
    glPointSize(4.0f);

    // Enable smooth points and blending
    glEnable(GL_POINT_SMOOTH);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    // Set the color for the points
    glColor3ub(customColor.r, customColor.g, customColor.b);

    // Begin rendering points
    glBegin(GL_POINTS);

    // Render each point based on the coordinates
    for (const auto& point : coord) {
        glVertex2f(x + s * point.first, y + s * point.second);
    }

    // End rendering
    glEnd();

    // Optionally disable states to optimize performance in subsequent operations
    glDisable(GL_BLEND);
    glDisable(GL_POINT_SMOOTH);
}

void Custom_Points3(const std::vector<std::pair<float, float>>& coord,
                    Custom_Color customColor = {255, 255, 255},
                    float x = 0.0f, float y = 0.0f, float s = 1.0f)
{
    // Set the size of the points
    glPointSize(10.0f);

    // Enable smooth points and blending
    glEnable(GL_POINT_SMOOTH);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    // Set the color for the points
    glColor3ub(customColor.r, customColor.g, customColor.b);

    // Begin rendering points
    glBegin(GL_POINTS);

    // Loop through the coordinates and draw each point
    for (const auto& point : coord) {
        glVertex2f(x + s * point.first, y + s * point.second);
    }

    // End rendering
    glEnd();

    // Optionally disable states for subsequent rendering
    glDisable(GL_BLEND);
    glDisable(GL_POINT_SMOOTH);
}

void Custom_Polygon(const std::vector<std::pair<float, float>>& coord,
                    Custom_Color customColor = {255, 255, 255},
                    float x = 0.0f, float y = 0.0f)
{
    // Set the color for the polygon
    glColor3ub(customColor.r, customColor.g, customColor.b);

    // Begin drawing a polygon
    glBegin(GL_POLYGON);

    // Loop through the coordinates and specify each vertex
    for (const auto& point : coord) {
        glVertex2f(x + point.first, y + point.second);
    }

    // End drawing
    glEnd();
}
/*
void Custom_Polygon2(float XStart,float YStart, float Tx , float Ty , Custom_Color Custom_Color = {255,255,255})
{
    glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
    glBegin(GL_POLYGON);
    glVertex2f(XStart,YStart);
    for (int i = 0; i < 3; i++) {
        if(i==0)
            glVertex2f(Tx+XStart, YStart);
        else if(i==1)
            glVertex2f(Tx+XStart, Ty+YStart);
        else
            glVertex2f(XStart, Ty+YStart);
    }
    glEnd();
}*/
void Custom_Polygon(vector<pair<float, float>> coord, float XSize, float YSize, Custom_Color Custom_Color = {255,255,255}, float x = 0, float y = 0)
{
    glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
    glBegin(GL_POLYGON);
    glVertex2f(coord[0].first+x,coord[0].second+y);
    for (int i = 0; i < 3; i++)
    {
        if(i==0)
            glVertex2f(XSize +  coord[0].first+x,coord[0].second+y);
        else if(i==1)
            glVertex2f(XSize +  coord[0].first+x, YSize +  coord[0].second+y);
        else
            glVertex2f(coord[0].first+x, YSize +  coord[0].second+y);
    }
    glEnd();
}



void Halfcircle(float radius, float xC, float yC, Custom_Color Custom_Color = {255,255,255})
{
    glBegin(GL_POLYGON);
    for(int i=0; i<250; i++)
    {
        glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
        float pi = 1.5708;
        float A = (i*2*pi)/250;
        float r = radius;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x+xC, y+yC);
    }
    glEnd();
}
void Halfcircle(float radius, float xC, float yC,float xS,float yS, Custom_Color Custom_Color = {255,255,255})
{
    glBegin(GL_POLYGON);
    for(int i=0; i<250; i++)
    {
        glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
        float pi = 1.5708;
        float A = (i*2*pi)/250;
        float r = radius;
        float x = xS*r * cos(A);
        float y = yS*r * sin(A);
        glVertex2f(x+xC, y+yC);
    }
    glEnd();
}


void HalfcircleWithLines(float radius, float xC, float yC, Custom_Color Custom_Color = {255,255,255})
{
    glPointSize(0.5);
    glEnable(GL_POINT_SMOOTH);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glBegin(GL_POINTS);
    for(int i=0; i<250; i++)
    {
        glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
        float pi = 1.5708;
        float A = (i*2*pi)/250;
        float r = radius;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x+xC, y+yC);
    }
    glEnd();
}

void FullcircleWithLines(float radius, float xC, float yC, Custom_Color Custom_Color = {255,255,255})
{
    glPointSize(0.5);
    glEnable(GL_POINT_SMOOTH);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    glBegin(GL_POINTS);
    for(int i=0; i<250; i++)
    {
        glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
        float pi = 3.1416;
        float A = (i*2*pi)/250;
        float r = radius;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x+xC, y+yC);
    }
    glEnd();
}


void HalfcircleBorder(float radius, float xC, float yC, Custom_Color Custom_Color = {255,255,255})
{
    glPointSize(0.1);
    glBegin(GL_POINTS);
    for(int i=0; i<250; i++)
    {
        glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
        float pi = 1.5708;
        float A = (i*2*pi)/250;
        float r = radius;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x+xC, y+yC);
    }
    glEnd();
}



void Fullcircle(float radius, float xC, float yC, Custom_Color Custom_Color = {255,255,255})
{
    glBegin(GL_POLYGON);
    for(int i=0; i<250; i++)
    {
        glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
        float pi = 3.1416;
        float A = (i*2*pi)/250;
        float r = radius;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x+xC, y+yC);
    }
    glEnd();
}

void FullcircleBorder(float radius, float xC, float yC, Custom_Color Custom_Color = {255,255,255})
{
    glLineWidth(3);
    glBegin(GL_LINES);
    for(int i=0; i<250; i++)
    {
        glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
        float pi = 3.1416;
        float A = (i*2*pi)/250;
        float r = radius;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x+xC, y+yC);
    }
    glEnd();
}


void Linestrip(const std::vector<std::pair<float, float>>& coord,
               Custom_Color customColor = {255, 255, 255},
               float x = 0.0f, float y = 0.0f, float s = 1.0f)
{
    // Set the line width
    glLineWidth(1.0f);

    // Set the line color using the provided color values
    glColor3ub(customColor.r, customColor.g, customColor.b);

    // Begin the line strip
    glBegin(GL_LINE_STRIP);

    // Iterate through the coordinates and draw each vertex
    for (const auto& point : coord) {
        glVertex2f(x + s * point.first, y + s * point.second);
    }

    // End the line strip
    glEnd();
}

void Linestrip(vector<pair<float, float>> coord,float XSize, float YSize, Custom_Color Custom_Color = {255,255,255},float lineWidth=1, float x = 0, float y = 0)
{
    glLineWidth(lineWidth);
    glColor3ub(Custom_Color.r, Custom_Color.g, Custom_Color.b);
    glBegin(GL_LINE_STRIP);
    glVertex2f(coord[0].first+x,coord[0].second+y);
    for (int i = 0; i < 5; i++)
    {
        if(i==0)
            glVertex2f(coord[0].first+x,coord[0].second+y);
        else if(i==1)
            glVertex2f(XSize +  coord[0].first+x,coord[0].second+y);
        else if(i==2)
            glVertex2f(XSize +  coord[0].first+x, YSize +  coord[0].second+y);
        else if(i==3)
            glVertex2f(coord[0].first+x, YSize +  coord[0].second+y);
        else
            glVertex2f(coord[0].first+x,coord[0].second+y);
    }
    glEnd();
}

void Linestrip2(const std::vector<std::pair<float, float>>& coord,
                Custom_Color customColor = {255, 255, 255},
                float lineWidth = 1.0f,
                float x = 0.0f,
                float y = 0.0f,
                float s = 1.0f)

{
    // Set the line width
    glLineWidth(lineWidth);

    // Set the color for the line strip
    glColor3ub(customColor.r, customColor.g, customColor.b);

    // Begin rendering a line strip
    glBegin(GL_LINE_STRIP);

    // Iterate through the coordinates and define each vertex
    for (const auto& point : coord) {
        glVertex2f(x + s * point.first, y + s * point.second);
    }

    // End rendering
    glEnd();
}


// Project functions

/*

void Cars()
{

    glMatrixMode(GL_MODELVIEW);
    //first car
    glPushMatrix();
    glTranslatef(moveCarsX,0,0);
    Custom_Polygon({{24.5, 406.5},{12, 408},{11.5, 413},{12, 416.5},{13.2, 419},{16, 438},{22, 438},{47, 453},{50, 454},{82, 454},{87, 453},{111, 440},{115, 438},
                   {123, 436},{142, 431},{148, 422},{149, 419},{147.5, 415},{147.5, 406.5},{24.5, 406.5}},currentScene.car1Body);//car1body
    Custom_Polygon({{108, 438},{28, 438},{48, 450},{54, 452},{82, 452},{88, 450}},currentScene.car1Window);//window
    Custom_Polygon({{69, 452},{70, 438},{74, 438},{71, 452}},currentScene.car1WindowLine);
    Custom_Polygon({{14, 436},{28, 436},{22, 430},{16, 428},{14, 428.5},{13, 430}},currentScene.car1Light);
    Custom_Polygon({{141, 430.5},{130, 432},{134, 428},{140, 426},{145, 426}},currentScene.car1Light);

    glPushMatrix();
    Halfcircle(16,42.5,406.5,currentScene.car1TyreUp);
    glTranslatef(42.5,406.5,0);
    glRotatef(rotateWheel,0,0,1);
    glTranslatef(-42.5,-406.5,0);
    Fullcircle(12,42.5,406.5,currentScene.car1Tyre);
    FullcircleWithLines(7,42.5,406.5,currentScene.car1Body);
    Linestrip2({{36, 406},{49, 406}},currentScene.car1Body,2);
    Linestrip2({{42, 400},{42, 413}},currentScene.car1Body,2);
    Fullcircle(3.5,42.5,406.5,currentScene.car1Body);
    glPopMatrix();


    glPushMatrix();
    glTranslatef(70,0,0);
    Halfcircle(16,42.5,406.5,currentScene.car1TyreUp);
    glTranslatef(42.5,406.5,0);
    glRotatef(rotateWheel,0,0,1);
    glTranslatef(-42.5,-406.5,0);
    Fullcircle(12,42.5,406.5,currentScene.car1Tyre);
    FullcircleWithLines(7,42.5,406.5,currentScene.car1Body);
    Linestrip2({{36, 406},{49, 406}},currentScene.car1Body,2);
    Linestrip2({{42, 400},{42, 413}},currentScene.car1Body,2);
    Fullcircle(3.5,42.5,406.5,currentScene.car1Body);
    glPopMatrix();


    //second cars
    glPushMatrix();
    glTranslated(20,55,0);
    Custom_Polygon({{184.5, 351.5},{165, 354},{163, 365},{162, 384},{164, 387.5},{246, 386},{245, 350}},currentScene.car2Body);//body

    Custom_Polygon({{245, 350},{246, 386},{248, 400},{249, 403.5},{251, 405},{266.5, 405},{270, 404.5},{274, 403.5},{278, 402},{282, 400},
                  {284.5, 398.5},{299.5, 386.5},{307, 386},{315, 385},{321, 384},{326, 383},{332, 381},{336, 379},{337, 377},{337, 374},
                  {336, 367},{332, 349},{325, 348.5}},currentScene.car2Body);//body
    Custom_Polygon({{255, 385},{257, 402},{270, 401},{277, 398},{282, 394},{288, 389},{292, 383}},currentScene.car2Window);//window
    Linestrip2({{162, 387.5},{246, 386}},currentScene.car2Tyre,2);//lines
    Linestrip2({{246, 386},{245, 350}},currentScene.car2Tyre,2);//lines
    Linestrip2({{332, 349},{198, 351}},currentScene.car2Tyre,2);//lines
    Custom_Polygon({{162, 368},{166, 368},{168, 372},{168, 378},{166, 382},{162, 382}},currentScene.car1Light);
    Custom_Polygon({{164, 366},{159, 362},{160, 358},{161, 356},{164, 354},{171, 354},{169, 364},{167, 365}},currentScene.car2Tyre);
    Custom_Polygon({{337, 374},{331, 374},{331, 367},{336, 367}},currentScene.car2Light);

    glPushMatrix();
    Halfcircle(17,198,351,currentScene.car1TyreUp);
    glTranslatef(198,351,0);
    glRotatef(rotateWheel,0,0,1);
    glTranslatef(-198,-351,0);
    Fullcircle(13,198,351,currentScene.car1Tyre);
    FullcircleWithLines(8,198,351,currentScene.car1Body);
    Linestrip2({{194, 358},{202, 344}},currentScene.car1Body,2);
    Linestrip2({{194, 344},{202, 358}},currentScene.car1Body,2);
    Linestrip2({{191, 351},{205, 351}},currentScene.car1Body,2);
    Fullcircle(3.5,198,351,currentScene.car2Tyre);
    glPopMatrix();


    glPushMatrix();
    glTranslatef(100,-2,0);
    Halfcircle(17,198,351,currentScene.car1TyreUp);
    glTranslatef(198,351,0);
    glRotatef(rotateWheel,0,0,1);
    glTranslatef(-198,-351,0);
    Fullcircle(13,198,351,currentScene.car1Tyre);
    FullcircleWithLines(8,198,351,currentScene.car1Body);
    Linestrip2({{194, 358},{202, 344}},currentScene.car1Body,2);
    Linestrip2({{194, 344},{202, 358}},currentScene.car1Body,2);
    Linestrip2({{191, 351},{205, 351}},currentScene.car1Body,2);
    Fullcircle(3.5,198,351,currentScene.car2Tyre);
    glPopMatrix();

    glPopMatrix();


    //Thired car
     glPushMatrix();
     glTranslatef(50,5,0);
    Custom_Polygon({{375.5, 438},{375, 444},{376, 446},{378, 446},{380, 444},{382, 442},{384, 437}},currentScene.car3seat);
    Custom_Polygon({{402, 436},{402, 443},{402, 445},{402, 445},{406, 445},{408, 442},{409, 440},{411, 435}},currentScene.car3seat);
    Custom_Polygon({{363, 402},{352, 408},{352, 420},{354, 422},{352, 428},{354, 434},{358, 438},{436, 434},
                   {448, 434},{455, 433},{461, 432},{468, 430},{472, 427},{475, 423},{479, 416},{479, 413},{477, 407},
                   {474, 402},{461, 402}},currentScene.car3Body);//body
    Custom_Polygon({{436, 434},{418, 452},{417, 450},{416, 452},{419, 451},{430, 446},{437, 442},{448, 434}},currentScene.car3Body);
    Custom_Polygon({{354, 434},{352, 428},{353, 426},{358, 426},{361, 431},{359, 434},{354, 434}},currentScene.car3Light);
    Custom_Polygon({{477, 419},{469, 419},{464, 425},{471, 425},{475, 423}},currentScene.car3Light);
    Custom_Polygon({{479, 413},{479, 414},{473, 414},{471, 410},{471, 409},{472, 408},{477, 408}},currentScene.car3seat);

    glPushMatrix();
    glTranslatef(179,52,0);
    Halfcircle(15,198,351,currentScene.car1TyreUp);
    glTranslatef(198,351,0);
    glRotatef(rotateWheel,0,0,1);
    glTranslatef(-198,-351,0);
    Fullcircle(13,198,351,currentScene.car1Tyre);
    FullcircleWithLines(8,198,351,currentScene.car1Body);
    Linestrip2({{194, 358},{202, 344}},currentScene.car1Body,2);
    Linestrip2({{194, 344},{202, 358}},currentScene.car1Body,2);
    Linestrip2({{191, 351},{205, 351}},currentScene.car1Body,2);
    glPopMatrix();


    glPushMatrix();
    glTranslatef(250,52,0);
    Halfcircle(15,198,351,currentScene.car1TyreUp);
    glTranslatef(198,351,0);
    glRotatef(rotateWheel,0,0,1);
    glTranslatef(-198,-351,0);
    Fullcircle(13,198,351,currentScene.car1Tyre);
    FullcircleWithLines(8,198,351,currentScene.car1Body);
    Linestrip2({{194, 358},{202, 344}},currentScene.car1Body,2);
    Linestrip2({{194, 344},{202, 358}},currentScene.car1Body,2);
    Linestrip2({{191, 351},{205, 351}},currentScene.car1Body,2);
    glPopMatrix();
    glPopMatrix();

    glPopMatrix();

}

void House()
{


    //house font land
    Custom_Polygon({{750, 490}},1170,30,currentScene.houseLand);
    Linestrip2({{750, 490},{1920, 490}},currentScene.houseLandShadow,2);
    Linestrip2({{750, 500},{1920, 500}},currentScene.houseRoad,4);
    Custom_Polygon({{750, 520},{750, 488},{780,488}},currentScene.landColor);

    Custom_Polygon({{822, 520},{852, 500},{874, 500},{840, 520}},currentScene.houseRoad);//house1
    Custom_Polygon({{990, 520},{1038, 490},{1100, 490},{1045, 520}},currentScene.houseRoad);//house1
    Linestrip2({{1100, 490},{1045, 520}},currentScene.landColor,2);

    Custom_Polygon({{1095, 520},{1124, 500},{1144, 500},{1110, 520}},currentScene.houseRoad);//house2
    Custom_Polygon({{1164, 520},{1212, 490},{1258, 490},{1200, 520}},currentScene.houseRoad);//house2
    Linestrip2({{1258, 490},{1200, 520}},currentScene.landColor,2);

    Custom_Polygon({{1235, 520},{1282, 490},{1350, 490},{1295, 520}},currentScene.houseRoad);//house3
    Linestrip2({{1350, 490},{1295, 520}},currentScene.landColor,2);
    Custom_Polygon({{1356, 520},{1388, 500},{1406, 500},{1374, 520}},currentScene.houseRoad);//house3

    Custom_Polygon({{1538, 520},{1568, 500},{1590, 500},{1558, 520}},currentScene.houseRoad);//house4
    Custom_Polygon({{1626, 520},{1674, 490},{1742, 490},{1685, 520}},currentScene.houseRoad);//house4
    Linestrip2({{1742, 490},{1685, 520}},currentScene.landColor,2);

    Custom_Polygon({{1786, 520},{1812, 500},{1832, 500},{1798, 520}},currentScene.houseRoad);//house5
    Custom_Polygon({{1870, 520},{1920, 490},{1920, 514},{1915, 520}},currentScene.houseRoad);//house5


    //Left to Right

    //House-5

     Linestrip2({{1710, 519},{1861, 519}},currentScene.houseLines,4);
     Custom_Polygon({{1858, 520},{1858, 542},{1896, 578},{1920, 554},{1920,520}},currentScene.house5);//parkingbody
      Linestrip2({{1896, 578},{1858, 542},{1896, 578},{1920, 554}},currentScene.houseLines,3);
     Custom_Polygon({{1854, 578},{1854, 542},{1858, 542},{1896, 578}},currentScene.house5top);//parkingtop
     Custom_Polygon({{1870, 520}},45,18,currentScene.houseLines);

     Custom_Polygon({{1888, 550}},12,11,currentScene.houseLines);
     Custom_Polygon({{1890, 551}},8,9,currentScene.houseWindow);



    Custom_Polygon({{1770, 520},{1770, 606},{1812, 652},{1856, 606},{1856,520}},currentScene.house55);//body
    Custom_Polygon({{1690, 520}},30,82,currentScene.house2Side);//side
    Custom_Polygon({{1686, 588},{1690, 586},{1695, 602},{1693, 607}},currentScene.house4top);//shadowlefttop
    Custom_Polygon({{1746, 520}},24,90,currentScene.house2Side);//sideMiddle
    Custom_Polygon({{1710, 520}},56,44,currentScene.house5);//bodyleft
    Custom_Polygon({{1706, 566},{1774, 566},{1748, 610},{1692, 610}},currentScene.house5top);//topLeft
    Linestrip2({{1706, 565},{1774, 565}},currentScene.houseLines,2);//linesleft
    Linestrip2({{1744, 607},{1768, 607},{1818, 660}},currentScene.houseLines,3);//topleftlines
    Custom_Polygon({{1744, 608},{1768, 608},{1816, 660},{1792, 660}},currentScene.house5top);//righttop
    Custom_Polygon({{1812, 652},{1816, 656},{1862, 606},{1856, 606}},currentScene.house2Side);//rightshadow
    Linestrip2({{1864, 606},{1814, 659}},currentScene.houseLines,4);//toprightlines
    Linestrip2({{1778, 565},{1860, 565}},currentScene.houseLines,3);//linesMiddle
    Custom_Polygon({{1772, 576},{1778, 566},{1860, 566},{1854, 576}},currentScene.house5top);
    Linestrip2({{1779,520},{1779, 565}},currentScene.houseLines,3);//fontlines
    Linestrip2({{1779,520},{1779, 565}},currentScene.houseLines,3,27);//fontlines
    Linestrip2({{1779,520},{1779, 565}},currentScene.houseLines,3,52);//fontlines
    Linestrip2({{1779,520},{1779, 565}},currentScene.houseLines,3,82);//fontlines


    Custom_Polygon({{1786, 578}},14,32,currentScene.houseLines);//topwindow
    Custom_Polygon({{1788, 580}},10,26,currentScene.houseWindow);//topwindow
    Linestrip2({{1788, 594},{1798, 594}},currentScene.houseLines,1.5);//topwindow

    Custom_Polygon({{1786, 578}},14,32,currentScene.houseLines,20);//top2window
    Custom_Polygon({{1788, 580}},10,26,currentScene.houseWindow,20);//top2window
    Linestrip2({{1788, 594},{1798, 594}},currentScene.houseLines,1.5,20);//top2window

    Custom_Polygon({{1786, 578}},14,32,currentScene.houseLines,40);//top3window
    Custom_Polygon({{1788, 580}},10,26,currentScene.houseWindow,40);//top3window
    Linestrip2({{1788, 594},{1798, 594}},currentScene.houseLines,1.5,40);//top3window

    Custom_Polygon({{1718, 529}},14,32,currentScene.houseLines);//Leftwindow
    Custom_Polygon({{1720, 531}},10,26,currentScene.houseWindow);//Leftwindow
    Linestrip2({{1720, 545},{1732, 545}},currentScene.houseLines,1.5);//Leftwindow

    Custom_Polygon({{1718, 529}},14,32,currentScene.houseLines,25);//Left2window
    Custom_Polygon({{1720, 531}},10,26,currentScene.houseWindow,25);//Left2window
    Linestrip2({{1720, 545},{1732, 545}},currentScene.houseLines,1.5,25);//Left2window

    Custom_Polygon({{1784,520}},16,38,currentScene.houseLines);
    Custom_Polygon({{1786,520}},12,32,currentScene.house2Door);
    Custom_Polygon({{1788, 538}},9,11,currentScene.houseWindow);
    Linestrip2({{1786, 555},{1798, 555}},currentScene.houseWindow,2);



    Custom_Polygon({{1718, 529}},14,32,currentScene.houseLines,92);//rightwindow
    Custom_Polygon({{1720, 531}},10,26,currentScene.houseWindow,92);//rightwindow
    Linestrip2({{1720, 545},{1732, 545}},currentScene.houseLines,1.5,92);//rightwindow

    Custom_Polygon({{1718, 529}},14,32,currentScene.houseLines,116);//rightwindow
    Custom_Polygon({{1720, 531}},10,26,currentScene.houseWindow,116);//rightwindow
    Linestrip2({{1720, 545},{1732, 545}},currentScene.houseLines,1.5,116);//rightwindow

    Fullcircle(8,1810,630,currentScene.houseLines);
    Fullcircle(6,1810,630,currentScene.houseWindow);

    //House-4
    Custom_Polygon({{1440, 520}},22,100,currentScene.house4Side);//side
    Custom_Polygon({{1462, 520}},238,43,currentScene.house4);//side
    Linestrip2({{1518.5, 520},{1518.5, 562}},currentScene.house4Side,5);//windowLeftUp
    Custom_Polygon({{1440, 622},{1458, 562},{1704, 562},{1670, 622}},currentScene.house4top);//top
    Custom_Polygon({{1522, 520},{1574,520},{1574, 562},{1549, 597},{1522, 562}},currentScene.house44);//top
    Custom_Polygon({{1510, 562},{1522, 562},{1549, 597},{1537, 597}},currentScene.house4TopSide);//topSideMiddle
    Linestrip2({{1458, 561},{1522, 561},{1549, 596},{1574, 561},{1704, 561}},currentScene.house4ParkingDoor,2.5);//lines
    Custom_Polygon({{1474, 578},{1474, 594},{1496, 620},{1518, 596},{1518, 578}},currentScene.house4);//topwindowleft
    Linestrip2({{1464, 593.5},{1472, 593.5},{1496, 619},{1522, 593}},currentScene.house4ParkingDoor,3);//topWindowLeftLines
    Custom_Polygon({{1464, 594},{1472, 594},{1496, 620},{1475, 620}},currentScene.house4TopSide);//topwindowleftSide
    Custom_Polygon({{1484, 582}},22,16,currentScene.house4ParkingDoor);//windowLeftUp
    Custom_Polygon({{1486, 584}},18,12,currentScene.houseWindow);//windowLeftUp
    Linestrip2({{1486, 592},{1504, 592}},currentScene.house4ParkingDoor,2);//windowLeftUp
    Linestrip2({{1492, 584},{1492, 596}},currentScene.house4ParkingDoor,2);//windowLeftUp
    Linestrip2({{1498, 584},{1498, 596}},currentScene.house4ParkingDoor,2);//windowLeftUp
    Linestrip2({{1482, 599},{1508, 599}},currentScene.house4ParkingDoor,2);//windowLeftUp
    Linestrip2({{1482, 582},{1508, 582}},currentScene.house4ParkingDoor,2);//windowLeftUp

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(110, 0, 0);
    Custom_Polygon({{1474, 578},{1474, 594},{1496, 620},{1518, 596},{1518, 578}},currentScene.house4);//topwindowleft
    Linestrip2({{1464, 593.5},{1472, 593.5},{1496, 619},{1522, 593}},currentScene.house4ParkingDoor,3);//topWindowLeftLines
    Custom_Polygon({{1464, 594},{1472, 594},{1496, 620},{1475, 620}},currentScene.house4TopSide);//topwindowleftSide
    Custom_Polygon({{1484, 582}},22,16,currentScene.house4ParkingDoor);//windowLeftUp
    Custom_Polygon({{1486, 584}},18,12,currentScene.houseWindow);//windowLeftUp
    Linestrip2({{1486, 592},{1504, 592}},currentScene.house4ParkingDoor,2);//windowLeftUp
    Linestrip2({{1492, 584},{1492, 596}},currentScene.house4ParkingDoor,2);//windowLeftUp
    Linestrip2({{1498, 584},{1498, 596}},currentScene.house4ParkingDoor,2);//windowLeftUp
    Linestrip2({{1482, 599},{1508, 599}},currentScene.house4ParkingDoor,2);//windowLeftUp
    Linestrip2({{1482, 582},{1508, 582}},currentScene.house4ParkingDoor,2);//windowLeftUp
    glPopMatrix();

    Custom_Polygon({{1470, 528}},34,28,currentScene.house4ParkingDoor);//windowLeftDown
    Custom_Polygon({{1472, 530}},30,24,currentScene.houseWindow);//windowLeftDown
    Linestrip2({{1468, 528},{1506, 528}},currentScene.house4ParkingDoor,2);//windowLeftDown
    Linestrip2({{1468, 556},{1506, 556}},currentScene.house4ParkingDoor,2);//windowLeftDown
    Linestrip2({{1472, 548},{1502, 548}},currentScene.house4ParkingDoor,2);//windowLeftDown
    Linestrip2({{1482, 530},{1482, 554}},currentScene.house4ParkingDoor,2);//windowLeftDown
    Linestrip2({{1482, 530},{1482, 554}},currentScene.house4ParkingDoor,2,10);//windowLeftDown

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(115, 0, 0);
    Custom_Polygon({{1470, 528}},34,28,currentScene.house4ParkingDoor);//windowLeftDown
    Custom_Polygon({{1472, 530}},30,24,currentScene.houseWindow);//windowLeftDown
    Linestrip2({{1468, 528},{1506, 528}},currentScene.house4ParkingDoor,2);//windowLeftDown
    Linestrip2({{1468, 556},{1506, 556}},currentScene.house4ParkingDoor,2);//windowLeftDown
    Linestrip2({{1472, 548},{1502, 548}},currentScene.house4ParkingDoor,2);//windowLeftDown
    Linestrip2({{1482, 530},{1482, 554}},currentScene.house4ParkingDoor,2);//windowLeftDown
    Linestrip2({{1482, 530},{1482, 554}},currentScene.house4ParkingDoor,2,10);//windowLeftDown
    glPopMatrix();
    Custom_Polygon({{1536, 520}},24,34,currentScene.house4ParkingDoor);//doorSide
    Custom_Polygon({{1538, 520}},20,32,currentScene.house2Door);//door
    Custom_Polygon({{1627, 520}},58,33,currentScene.house4ParkingDoor);//doorParking
    Linestrip2({{1687, 520},{1687, 553}},currentScene.house4Door,2);//doorParking

    Fullcircle(8,1548,570,currentScene.house4ParkingDoor);
    Fullcircle(6,1548,570,currentScene.houseWindow);


    //House-3
    Custom_Polygon({{1315,520}},125,115,currentScene.house3);//body
    Custom_Polygon({{1270, 635},{1315, 635},{1335, 668}},currentScene.house3Top1);//topleft
    Custom_Polygon({{1315, 635},{1450, 635},{1395, 668},{1335, 668}},currentScene.house3Top2);//topright
    Custom_Polygon({{1340, 635},{1347, 635},{1370, 662},{1354, 662}},currentScene.house3Top1);//topmiddle
    Custom_Polygon({{1326, 588},{1338, 578},{1452, 578},{1440, 588}},currentScene.house3Top2);//middle
    Custom_Polygon({{1340, 588},{1350, 582},{1350, 636},{1340, 636}},currentScene.house3Side);//sideMIddle
    Custom_Polygon({{1350, 640},{1350, 582},{1386, 582},{1386, 636},{1368, 660}},currentScene.house33);//middlebody
    Linestrip2({{1386, 636},{1368, 658}},currentScene.house3Top2,3);
    Custom_Polygon({{1275,520}},40,115,currentScene.house3Side);//sidemiddle
    Linestrip2({{1270, 634},{1315, 634}},currentScene.house2Door,3);//door
    Linestrip2({{1220,520},{1220, 575}},currentScene.house3Side,10);//sideleft
    Custom_Polygon({{1225,520}},85,45,currentScene.house3);//parking
    Linestrip2({{1220, 564},{1310, 564}},currentScene.houseLines,3);//topparkin
    Custom_Polygon({{1200, 595},{1215, 580},{1205, 600}},currentScene.houseTop11);//house2house3gap
    Custom_Polygon({{1220, 565},{1310, 565},{1295, 600},{1205, 600}},currentScene.house3Top2);//topParking
    Custom_Polygon({{1200, 595},{1210, 585},{1205, 600}},currentScene.houseTop11);
    Custom_Polygon({{1235,520}},60,35,currentScene.house3DoorParking);//parkingdoor
    Linestrip2({{1238, 550},{1253, 550}},currentScene.houseWindow,3);//doorwindow
    Linestrip2({{1238, 550},{1253, 550}},currentScene.houseWindow,3,20);//doorwindow
    Linestrip2({{1238, 550},{1253, 550}},currentScene.houseWindow,3,40);//doorwindow
    Linestrip2({{1297,520},{1297, 555}},currentScene.house3Top2,3);
    Linestrip2({{1315, 634},{1348, 634},{1368, 662},{1390, 634},{1450, 634}},currentScene.houseLines,3);//lines

    //window up left
    Custom_Polygon({{1323, 608}},14,14,currentScene.houseLines);
    Custom_Polygon({{1325, 610}},10,10,currentScene.houseWindow);

    //window up middle
    Custom_Polygon({{1358, 592}},20,34,currentScene.houseLines);
    Custom_Polygon({{1360, 594}},16,26,currentScene.houseWindow);
    Linestrip2({{1365, 592},{1365,623}},currentScene.houseLines,1);
    Linestrip2({{1372, 592},{1372,623}},currentScene.houseLines,1);
    Linestrip2({{1360,607},{1376,607}},currentScene.houseLines,2);

    //window up right
    Custom_Polygon({{1394, 591}},28,36,currentScene.houseLines);
    Custom_Polygon({{1396, 593}},24,32,currentScene.houseWindow);
    Linestrip2({{1392, 627},{1424, 627}},currentScene.houseLines,2);
    Linestrip2({{1396, 610},{1422, 610}},currentScene.houseLines,2);
    Linestrip2({{1408,591},{1408,626}},currentScene.houseLines,2);

    //window  down left
    Custom_Polygon({{1324, 550}},12,12,currentScene.houseLines);
    Custom_Polygon({{1326, 552}},8,8,currentScene.houseWindow);

    //window  down right
    Custom_Polygon({{1398, 526}},30,38,currentScene.houseLines);
    Custom_Polygon({{1400, 528}},26,34,currentScene.houseWindow);
    Linestrip2({{1400, 546},{1426, 546}},currentScene.houseLines,2);
    Linestrip2({{1413, 528},{1413, 562}},currentScene.houseLines,2);

    //door
    Custom_Polygon({{1348, 520}},34,46,currentScene.houseLines);
    Custom_Polygon({{1356, 520}},18,38,currentScene.house2Door);
    Linestrip2({{1352, 524},{1352, 554}},currentScene.houseWindow,3);
    Linestrip2({{1378, 524},{1378, 554}},currentScene.houseWindow,3);
    Linestrip2({{1350, 562},{1380, 562}},currentScene.houseWindow,4);


    Linestrip2({{1341, 520},{1341, 578}},currentScene.houseLines,3);
    Linestrip2({{1390, 520},{1390, 578}},currentScene.houseLines,3);
    Linestrip2({{1450, 520},{1450, 578}},currentScene.houseLines,4);
    Linestrip2({{1339, 577},{1450, 577}},currentScene.houseLines,2);

    Linestrip2({{1315,519},{1452, 519}},currentScene.houseLines,3);



    //House-2
    Custom_Polygon({{1070,520},{1070, 595},{1132, 658},{1215, 575},{1215,520}}, currentScene.house2);//body
    Custom_Polygon({{1040,520}},30,75,currentScene.house2Side);//sideleft
    Custom_Polygon({{1098, 580}},10,50,currentScene.house2Side);//sideright
    Custom_Polygon({{1145, 528}},5,57,currentScene.house2Side);//sideright
    Custom_Polygon({{1070, 590},{1080, 565},{1150, 565},{1145, 580},{1108, 580},{1098, 590}}, currentScene.houseTop11);//middleBlack
    Linestrip2({{1070, 590},{1080, 565},{1150, 565}}, currentScene.houseLines,2);//middleline
    Custom_Polygon({{1117, 590}},30,32,currentScene.house2WindowBorder);//windowtop
    Custom_Polygon({{1117, 622},{1147, 622},{1132, 629}},currentScene.house2WindowBorder);//windowtop
    Custom_Polygon({{1121, 594}},22,24,currentScene.houseWindow);//windowMiddle
    Linestrip2({{1132, 594},{1132,620}}, currentScene.house2WindowBorder,2);//windowMiddleborder
    Linestrip2({{1171, 615},{1132, 655}}, currentScene.houseTop1,5);//lineblack

    Linestrip2({{1031, 590},{1065, 590},{1132, 658},{1176, 615}}, currentScene.houseLines,4);//lines

    Custom_Polygon({{1030, 590},{1065, 590},{1132, 659},{1100, 659}}, currentScene.houseTop1);//top
    Linestrip2({{1218, 573},{1178, 614}}, currentScene.houseTop1,3);//lineblack
    Linestrip2({{1130, 575},{1141, 575},{1180, 615},{1219, 575}}, currentScene.houseLines,3);//line middle
    Custom_Polygon({{1130, 575},{1140, 575},{1180, 615},{1170, 615}}, currentScene.houseTop1);//top2middle
    Linestrip2({{1155, 549},{1220, 549}}, currentScene.houseLines,3);//lineblack
    Custom_Polygon({{1150, 560},{1155, 550},{1220, 550},{1215, 560}}, currentScene.houseTop11);//top2middleright

    Custom_Polygon({{1170, 564}},24,24,currentScene.house2WindowBorder);//windowRight
    Custom_Polygon({{1173, 566}},18,20,currentScene.houseWindow);//windowMiddleRight
    Linestrip2({{1183, 564},{1183, 588}}, currentScene.house2WindowBorder,2);//windowRightborder

    Custom_Polygon({{1164, 520}},35,25,currentScene.house2WindowBorder);//parkingDoor
    Linestrip2({{1200, 520},{1200, 546}}, currentScene.houseTop1,2);//parkingDoor
    Custom_Polygon({{1086, 528}},20,30,currentScene.house2Door);//Door
    Linestrip2({{1080, 528},{1080, 565}}, currentScene.houseLines,3);//Door
    Linestrip2({{1110, 528},{1110, 565}}, currentScene.houseLines,3);//Door
    Custom_Polygon({{1070, 520}},80,8,currentScene.house2WindowBorder);//ground


    Custom_Polygon({{1116, 536}},24,24,currentScene.house2WindowBorder);//windowLeftbottom
    Custom_Polygon({{1119, 539}},18,18,currentScene.houseWindow);//windowLeftbottom
    Linestrip2({{1128, 539},{1128, 557}}, currentScene.house2WindowBorder,2);//windowLeftbottom




    //House-1
    Custom_Polygon({{750,520}},150,95, currentScene.house1);//body
    //Custom_Polygon({{750, 520},{900,520},{900, 615},{750,615}}, currentScene.house1);//body
    Custom_Polygon({{900, 520},{900, 615},{935, 670},{965, 615},{965,520}}, currentScene.house11);//body
    Custom_Polygon({{750, 520}},20,95, currentScene.houseSide1);//houseside
    Custom_Polygon({{885, 520}},15,95, currentScene.houseSide1);//houseside
    Linestrip2({{740, 614},{900, 614}}, currentScene.houseLines,4);//
    Custom_Polygon({{740, 615},{900, 615},{870, 650},{800, 650}}, currentScene.houseTop11);//housetop
    Custom_Polygon({{885, 615},{900, 615},{935, 670},{890, 670},{870, 650}}, currentScene.houseTop1);//housetop
    Custom_Polygon({{785, 565},{900, 565},{886, 582},{770, 582}}, currentScene.houseTop11);//middle
    Linestrip2({{770, 582},{785, 565},{900, 565}}, currentScene.houseLines,2);//
    Custom_Polygon({{798, 582},{804, 575},{842, 640},{834, 640}}, currentScene.houseTop1);//middleTriangle
    Custom_Polygon({{804, 575},{842, 640},{880, 575}}, currentScene.house1);//middleTriangle
    Linestrip2({{875, 575},{842, 634}}, currentScene.houseTop11,5);//middleTriangle
    Linestrip2({{804, 576},{842, 640},{880, 576}}, currentScene.houseLines,4);//middleTriangle
    Linestrip2({{966, 615},{935, 665}}, currentScene.houseTop11,3);//rightTriangle
    Linestrip2({{970, 615},{935, 670},{900, 615}}, currentScene.houseLines,5);//rightTriangle
    //window right down
    Linestrip({{915, 525}},36,35, currentScene.houseLines,5);//window
    Custom_Polygon({{915, 525}},35,35, currentScene.houseWindow);//window
    Linestrip2({{927, 525},{927, 560}}, currentScene.houseLines,2);//windowline
    Linestrip2({{927, 525},{927, 560}}, currentScene.houseLines,2,12);//windowline
    //window right up
    Linestrip({{920, 585}},26,25, currentScene.houseLines,5);//window
    Custom_Polygon({{920, 585}},25,25, currentScene.houseWindow);//window
    Linestrip2({{932, 586},{932, 610}}, currentScene.houseLines,2);//windowline

    //window right up
    Linestrip({{926, 625}},13,13, currentScene.houseLines,5);//window
    Custom_Polygon({{926, 625}},13,13, currentScene.houseWindow);//window
    //window left-1
    Linestrip({{785, 525}},21,35, currentScene.houseLines,3);//window
    Custom_Polygon({{785, 525}},20,35, currentScene.houseWindow);//window
    Linestrip2({{785, 545},{805, 545}}, currentScene.houseLines,2);//windowline
    //window left-2
    Linestrip({{855, 525}},21,35, currentScene.houseLines,3);//window
    Custom_Polygon({{855, 525}},20,35, currentScene.houseWindow);//window
    Linestrip2({{855, 545},{875, 545}}, currentScene.houseLines,2);//windowline

    //window left up
    Linestrip({{830, 584}},16,22, currentScene.houseLines,2);//window
    Custom_Polygon({{830, 584}},16,22, currentScene.houseWindow);//window
    Linestrip2({{838, 606},{838, 584}}, currentScene.houseLines,2);//windowline

    Linestrip2({{820, 555},{820, 520},{841, 520},{841, 555},{820, 555}}, currentScene.houseLines,3);//door
    Custom_Polygon({{820, 555},{820, 520},{840, 520},{840, 555}}, currentScene.houseDoor);//door

    Linestrip2({{790, 565},{790, 520},{825, 520},{825,565}}, currentScene.houseLines,3);
    Linestrip2({{825, 520},{860, 520},{860, 565}}, currentScene.houseLines,3);
    Linestrip2({{860, 520},{900, 520},{900, 565}}, currentScene.houseLines,3);

    //car parking
    Custom_Polygon({{965, 520},{975, 520},{975, 545},{965, 545}}, currentScene.houseSide1);//side
    Custom_Polygon({{975, 520},{975, 545},{1020, 590},{1055, 550},{1055,520}}, currentScene.house11);//body
    Linestrip2({{965, 543},{975, 543},{1021, 590},{1058, 550}}, currentScene.houseLines,3);//lines
    Linestrip2({{1055, 550},{1020, 585}}, currentScene.houseTop11,2);//lines
    Linestrip2({{860, 520},{900, 520},{900, 565}}, currentScene.houseLines,3);
    Custom_Polygon({{965, 545},{975, 545},{1020, 590},{965, 590}}, currentScene.houseTop1);//top

    //window parking
    Linestrip2({{1010, 556},{1025, 556},{1025, 568},{1010, 568},{1010, 556}}, currentScene.houseLines,2);//window
    Custom_Polygon({{1010, 556},{1025, 556},{1025, 568},{1010, 568}}, currentScene.houseWindow);//window
    //Linestrip2({{838, 606},{838, 584}}, currentScene.houseLines,2);//windowline

    //door parking
    //Linestrip({{990, 520}},55,30, currentScene.houseLines,3);//window
    Custom_Polygon({{990, 520}},55,20, currentScene.houseDoor);//window
    Linestrip2({{990, 520},{990, 540},{1045, 540},{1045,520}}, currentScene.houseLines,4);//windowline






}
*/

void Sky(Custom_Color skyColor = {48, 89, 124})
{
    // upper limits of the River to top
    Custom_Polygon({{0, 470},{1920, 470},{1920, 1080},{0, 1080}}, currentScene.skyColor, 0, 0);
}

void SunCoordinate(Custom_Color sunColor = {219, 202, 135}, Custom_Color moonLayers = {24, 101, 70})
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();

    glTranslatef(moveSuntX+100, moveSunY, 0);

    Fullcircle(80, 800, 1200, currentScene.sunColor);
    //Fullcircle(80, 1096, 740, sun);
    Custom_Polygon({{1099, 697},{1102, 696},{1106, 699},{1107, 707},{1115, 717},{1109, 719},{1107, 725},{1094, 725}}, currentScene.moonLayers, -296, 460);
    Custom_Polygon({{1092, 725},{1090, 735},{1086, 734},{1080, 741},{1074, 739},{1066, 742},{1060, 737},{1060, 731}}, currentScene.moonLayers, -296, 460);
    Custom_Polygon({{1060, 730},{1055, 727},{1054, 719},{1058, 711},{1060, 707},{1068, 705},{1090, 706},{1107, 719},{1082, 734},{1064, 732}}, currentScene.moonLayers, -296, 460);
    Custom_Polygon({{1070, 708},{1070, 688},{1072, 686},{1070, 679},{1074, 675},{1073, 668},{1078, 657},{1088, 656},{1084, 662},{1086, 666},{1082, 668},{1082, 672},{1091, 676},{1097, 687}}, currentScene.moonLayers, -296, 480);
    Custom_Polygon({{1165, 765},{1156, 768},{1155, 773},{1143, 772},{1143, 771},{1134, 770},{1130, 768},{1131, 763},{1121, 757},{1124, 753},{1121, 743},{1130, 733},{1141, 732}}, currentScene.moonLayers, -296, 460);
    Custom_Polygon({{1155, 740},{1154, 726},{1161, 718},{1173, 720},{1175, 730},{1181, 741}}, currentScene.moonLayers, -310, 460);
    Custom_Polygon({{1156, 742},{1162, 735},{1173, 735},{1182, 739},{1181, 748},{1184, 750},{1178, 756}}, currentScene.moonLayers, -310, 460);
    Custom_Polygon({{1042, 764},{1056, 764},{1059, 761},{1061, 765},{1068, 770},{1069, 775},{1082, 785},{1088, 786},{1077, 793},{1069, 791}}, currentScene.moonLayers, -296, 460);
    Custom_Polygon({{1066, 791},{1064, 799},{1074, 807},{1068, 810},{1061, 815},{1056, 810},{1049, 809}}, currentScene.moonLayers, -296, 450);
    Custom_Polygon({{1049, 807},{1036, 801},{1033, 795},{1034, 785},{1046, 785},{1057, 779}}, currentScene.moonLayers, -286, 450);
    Custom_Polygon({{1049, 807},{1036, 801},{1033, 795},{1034, 785},{1046, 785},{1057, 779}}, currentScene.moonLayers, -296, 420);
    Custom_Polygon({{1049, 807},{1036, 801},{1033, 795},{1034, 785},{1046, 785},{1057, 779}}, currentScene.moonLayers, -296, 430);

    glPopMatrix();
}

void Hill(Custom_Color hillColor = {0, 255, 0})
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();

    glTranslatef(0,40 , 0);

    //back hill right side
    Custom_Polygon({{1320, 760},{1470, 810},{1510, 790},{1510, 640},{1320, 640}},currentScene.hillColor1);//m1
    Custom_Polygon({{1510, 790},{1560, 820},{1560, 640},{1510, 640}},currentScene.hillColor1);//m1
    Custom_Polygon({{1590, 830},{1610, 860},{1645, 870},{1680, 860},{1680, 640},{1560,640},{1560, 820}},currentScene.hillColor1);//q1
    Custom_Polygon({{1680, 860},{1750, 850},{1800, 820},{1800,640},{1680,640}},currentScene.hillColor1);
    Custom_Polygon({{1800, 820},{1840, 835},{1880, 805},{1922, 785},{1922,640},{1800,640}},currentScene.hillColor1);//q1

    //hiddShadow
    Custom_Polygon({{1320, 760},{1470, 810},{1480, 790}},currentScene.hillShadow);
    Custom_Polygon({{1380, 760},{1470, 810},{1480, 790}},currentScene.hillShadow);
    Custom_Polygon({{1510, 790},{1470, 810},{1480, 790},{1580, 680}},currentScene.hillShadow1);
    Custom_Polygon({{1510, 790},{1580, 680},{1530, 802}},currentScene.hillShadow1);

    Custom_Polygon({{1600, 820},{1610, 860},{1645, 870}},currentScene.hillShadow);
    Custom_Polygon({{1560, 820},{1610, 810},{1590, 830}},currentScene.hillShadow);
    Custom_Polygon({{1590, 830},{1600, 820},{1640, 810},{1610, 860}},currentScene.hillShadow);

    Custom_Polygon({{1820, 810},{1825, 820},{1880, 760},{1860, 800},{1880, 790},{1880, 805},{1840, 835},{1800, 820}},currentScene.hillShadow2);
    Custom_Polygon({{1800, 820},{1820, 800},{1825, 820}},currentScene.hillShadow2);
    Custom_Polygon({{1820, 810},{1825, 820},{1800, 820}},currentScene.hillShadow1);
    Custom_Polygon({{1825, 820},{1840, 810},{1840, 835}},currentScene.hillShadow1);
    Custom_Polygon({{1800, 820},{1825, 820},{1840, 835}},currentScene.hillShadow1);

    Custom_Polygon({{1820, 640},{1640, 780},{1680, 770},{1730, 760},{1700, 800},{1780, 750},{1770, 780},{1790, 770},{1780, 800},{1920, 720},{1920,640}},currentScene.hillShadow2);
    Custom_Polygon({{1680, 770},{1670, 790},{1730, 760}},currentScene.hillShadow2);
    Custom_Polygon({{1860, 640},{1730, 760},{1700, 800},{1780, 750},{1900, 640}},currentScene.hillShadow3);
    Custom_Polygon({{1730, 760},{1720, 760},{1770, 730}},currentScene.hillShadow3);
    Custom_Polygon({{1790, 740},{1780, 760},{1860, 670}},currentScene.hillShadow3);


    //back hill right side
    Custom_Polygon({{0,760},{130, 800},{200, 790},{260, 640},{0,640}},currentScene.hillColor);//i
    Custom_Polygon({{200, 790},{260, 820},{330, 830},{330, 640},{260, 640}},currentScene.hillColor);//
    Custom_Polygon({{330, 830},{390, 870},{460, 895},{500, 890},{500, 640},{260, 640}},currentScene.hillColor);//p
    Custom_Polygon({{500, 890},{620, 940},{700, 970},{740, 960},{800, 940},{840, 900},{840,640},{500, 640}},currentScene.hillColor);//w
    Custom_Polygon({{840, 900},{880, 890},{920, 860},{940, 840},{940,640},{840,640}},currentScene.hillColor);//b1
    Custom_Polygon({{940, 840},{960, 840},{1000, 880},{1040, 880},{1080, 840},{1220, 820},{1380, 740},{1380,640},{940,640}},currentScene.hillColor);//j1
    Custom_Polygon({{1380, 740},{1435, 750},{1470, 770},{1660, 640},{1380,640}},currentScene.hillColor);//i1

    //hiddShadow
    Custom_Polygon({{640, 920},{640, 910},{700, 970},{620, 940},{500, 890}},currentScene.hillShadow);
    Custom_Polygon({{700, 970},{660, 940},{670, 890},{700, 940}},currentScene.hillShadow);
    Custom_Polygon({{700, 970},{740, 960},{800, 940},{780, 900},{700, 940}},currentScene.hillShadow1);
    Custom_Polygon({{800, 940},{720, 860},{840, 900}},currentScene.hillShadow1);
    Custom_Polygon({{500, 890},{460, 870},{480, 895}},currentScene.hillShadow1);
    Custom_Polygon({{480, 895},{460, 880},{460, 895}},currentScene.hillShadow1);
    Custom_Polygon({{390, 870},{330, 800},{330, 830}},currentScene.hillShadow2);
    Custom_Polygon({{310, 815},{320, 810},{330, 800},{330, 830},{295, 810}},currentScene.hillShadow2);
    Custom_Polygon({{240, 780},{220, 800},{260, 820},{330, 830},{295, 810}},currentScene.hillShadow2);
    Custom_Polygon({{180, 750},{150, 760},{200, 790},{260, 820}},currentScene.hillShadow2);
    Custom_Polygon({{60, 740},{90, 730},{120, 750},{150, 760},{200, 790},{130, 800},{60, 740}},currentScene.hillShadow2);
    Custom_Polygon({{860, 750},{920, 860},{940, 840},{900, 740}},currentScene.hillShadow3);
    Custom_Polygon({{1080, 840},{1000, 880},{1040, 880},{1220, 820},{1320, 770}},currentScene.hillShadow1);
    Custom_Polygon({{1380, 740},{1460, 720},{1435, 760}},currentScene.hillShadow3);
    Custom_Polygon({{1420, 750},{1440, 760},{1460, 760},{1480, 740},{1470, 770}},currentScene.hillShadow1);
    Custom_Polygon({{1460, 760},{1520, 735},{1470, 770}},currentScene.hillShadow1);
    Custom_Polygon({{1100, 800},{1080, 840},{1000, 880}},currentScene.hillShadow1);
    Custom_Polygon({{900, 740},{1000, 810},{1180, 740},{1180, 640},{900, 640}},currentScene.hillShadow2);
    Custom_Polygon({{1180, 740},{1160, 780},{1300, 720},{1300, 640},{1180, 640}},currentScene.hillShadow2);
    Custom_Polygon({{1300, 720},{1280, 750},{1600, 640},{1300, 640}},currentScene.hillShadow2);

    Custom_Polygon({{230, 730},{280, 760},{260, 730}},currentScene.hillShadow2);
    Custom_Polygon({{260, 730},{290, 750},{280, 710}},currentScene.hillShadow2);
    Custom_Polygon({{270, 720},{440, 820},{460, 780},{520, 800},{500, 760},{440, 640}},currentScene.hillShadow2);
    Custom_Polygon({{460, 680},{600, 780},{740, 840},{700, 780},{800, 800},{680, 700}},currentScene.hillShadow2);
    Custom_Polygon({{340, 680},{500, 780},{480, 740},{600, 820},{560, 760},{600, 780},{500, 680}},currentScene.hillShadow3);



    //fronthill
    Custom_Polygon({{0, 720},{20, 730},{60, 740},{90, 730},{90,640},{0,640}},currentScene.hillColor1);//d2
    Custom_Polygon({{90, 730},{120, 750},{150, 760},{150, 760},{180, 750},{180,640},{90,640}},currentScene.hillColor1);//g2
    Custom_Polygon({{180, 750},{210, 750},{230, 730},{230,640},{180,640}},currentScene.hillColor1);//i1
    Custom_Polygon({{230, 730},{260, 730},{320, 700},{320,640},{230,640}},currentScene.hillColor1);//l2
    Custom_Polygon({{400, 680},{480, 720},{560, 700},{580, 740},{620, 730},{620,640},{320,640},{320, 700}},currentScene.hillColor1);//l2
    Custom_Polygon({{620, 730},{660, 760},{700, 750},{780, 770},{820, 760},{900, 740},{960, 720},{1020, 700},{1160, 680},{1220, 640},{620,640}},currentScene.hillColor1);//q2
    //fronthill hiddShadow
    Custom_Polygon({{240, 640},{120, 720},{120, 735},{135, 735},{130, 745},{145, 740},{150, 760},{210, 750},{230, 730},{260, 730},{320, 700},{460, 680},{700,640}},currentScene.hillShadow4);
    Custom_Polygon({{120, 735},{130, 720},{120, 720}},currentScene.hillColor1);
    Custom_Polygon({{820, 640},{820, 760},{800, 765},{770, 760},{780, 750},{760, 730},{810, 720},{770, 700},{790, 690},{700, 640}},currentScene.hillShadow4);
    Custom_Polygon({{820, 640},{820, 760},{860, 750},{860, 730},{890, 700},{870, 700},{910, 680},{870, 690},{890, 670},{970,640}},currentScene.hillShadow4);
    Custom_Polygon({{860, 730},{890, 720},{860, 750}},currentScene.hillShadow4);

    glPopMatrix();
}



void LandRiverSide()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    //glScalef(1,1,0);
    glTranslatef(0, 0, 0);
    Custom_Polygon({{0,300},{1930,300},{1930,235},{0,235}},currentScene.landColor2);

    Custom_Polygon({{12,235},{8,250},{16,250},{18,240}},currentScene.groundColor1);
    Custom_Polygon({{27,237},{22,250},{35,250},{40,245}},currentScene.groundColor2);
    Custom_Polygon({{39,237},{51,250},{58,250}},currentScene.groundColor3);
    Custom_Polygon({{46,235},{64,250},{70,235}},currentScene.groundColor3);
    Custom_Polygon({{82,235},{78,244},{102,235}},currentScene.groundColor2);
    Custom_Polygon({{108,235},{89,250},{118,250},{113,235}},currentScene.groundColor1);
    Custom_Polygon({{117,235},{134,250},{142,250},{130,235}},currentScene.groundColor3);
    Custom_Polygon({{144,235},{155,246},{157,235}},currentScene.groundColor2);
    Custom_Polygon({{178,235},{160,250},{173,250},{214,235}},currentScene.groundColor1);
    Custom_Polygon({{192,250},{214,250},{223,236}},currentScene.groundColor3);
    Custom_Polygon({{244,235},{230,250},{269,250},{254,235}},currentScene.groundColor3);
    Custom_Polygon({{260,235},{275,250},{281,250},{277,235}},currentScene.groundColor2);
    glPopMatrix();

    // glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.5,1,0);
    glTranslatef(200, 0, 0);

    Custom_Polygon({{12,235},{8,250},{16,250},{18,240}},currentScene.groundColor1);
    Custom_Polygon({{27,237},{22,250},{35,250},{40,245}},currentScene.groundColor2);
    Custom_Polygon({{39,237},{51,250},{58,250}},currentScene.groundColor3);
    Custom_Polygon({{46,235},{64,250},{70,235}},currentScene.groundColor3);
    Custom_Polygon({{82,235},{78,244},{102,235}},currentScene.groundColor2);
    Custom_Polygon({{108,235},{89,250},{118,250},{113,235}},currentScene.groundColor1);
    Custom_Polygon({{117,235},{134,250},{142,250},{130,235}},currentScene.groundColor3);
    Custom_Polygon({{144,235},{155,246},{157,235}},currentScene.groundColor2);
    Custom_Polygon({{178,235},{160,250},{173,250},{214,235}},currentScene.groundColor1);
    Custom_Polygon({{192,250},{214,250},{223,236}},currentScene.groundColor3);
    Custom_Polygon({{244,235},{230,250},{269,250},{254,235}},currentScene.groundColor3);
    Custom_Polygon({{260,235},{275,250},{281,250},{277,235}},currentScene.groundColor2);
    glPopMatrix();

    // glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.7,1,0);
    glTranslatef(450, 0, 0);

    Custom_Polygon({{12,235},{8,250},{16,250},{18,240}},currentScene.groundColor1);
    Custom_Polygon({{27,237},{22,250},{35,250},{40,245}},currentScene.groundColor2);
    Custom_Polygon({{39,237},{51,250},{58,250}},currentScene.groundColor3);
    Custom_Polygon({{46,235},{64,250},{70,235}},currentScene.groundColor3);
    Custom_Polygon({{82,235},{78,244},{102,235}},currentScene.groundColor2);
    Custom_Polygon({{108,235},{89,250},{118,250},{113,235}},currentScene.groundColor1);
    Custom_Polygon({{117,235},{134,250},{142,250},{130,235}},currentScene.groundColor3);
    Custom_Polygon({{144,235},{155,246},{157,235}},currentScene.groundColor2);
    Custom_Polygon({{178,235},{160,250},{173,250},{214,235}},currentScene.groundColor1);
    Custom_Polygon({{192,250},{214,250},{223,236}},currentScene.groundColor3);
    Custom_Polygon({{244,235},{230,250},{269,250},{254,235}},currentScene.groundColor3);
    Custom_Polygon({{260,235},{275,250},{281,250},{277,235}},currentScene.groundColor2);
    glPopMatrix();

    //glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.5,1,0);
    glTranslatef(850, 0, 0);

    Custom_Polygon({{12,235},{8,250},{16,250},{18,240}},currentScene.groundColor1);
    Custom_Polygon({{27,237},{22,250},{35,250},{40,245}},currentScene.groundColor2);
    Custom_Polygon({{39,237},{51,250},{58,250}},currentScene.groundColor3);
    Custom_Polygon({{46,235},{64,250},{70,235}},currentScene.groundColor3);
    Custom_Polygon({{82,235},{78,244},{102,235}},currentScene.groundColor2);
    Custom_Polygon({{108,235},{89,250},{118,250},{113,235}},currentScene.groundColor1);
    Custom_Polygon({{117,235},{134,250},{142,250},{130,235}},currentScene.groundColor3);
    Custom_Polygon({{144,235},{155,246},{157,235}},currentScene.groundColor2);
    Custom_Polygon({{178,235},{160,250},{173,250},{214,235}},currentScene.groundColor1);
    Custom_Polygon({{192,250},{214,250},{223,236}},currentScene.groundColor3);
    Custom_Polygon({{244,235},{230,250},{269,250},{254,235}},currentScene.groundColor3);
    Custom_Polygon({{260,235},{275,250},{281,250},{277,235}},currentScene.groundColor2);
    glPopMatrix();

    // glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    // glScalef(1,1,0);
    glTranslatef(1700, 0, 0);

    Custom_Polygon({{12,235},{8,250},{16,250},{18,240}},currentScene.groundColor1);
    Custom_Polygon({{27,237},{22,250},{35,250},{40,245}},currentScene.groundColor2);
    Custom_Polygon({{39,237},{51,250},{58,250}},currentScene.groundColor3);
    Custom_Polygon({{46,235},{64,250},{70,235}},currentScene.groundColor3);
    Custom_Polygon({{82,235},{78,244},{102,235}},currentScene.groundColor2);
    Custom_Polygon({{108,235},{89,250},{118,250},{113,235}},currentScene.groundColor1);
    Custom_Polygon({{117,235},{134,250},{142,250},{130,235}},currentScene.groundColor3);
    Custom_Polygon({{144,235},{155,246},{157,235}},currentScene.groundColor2);
    Custom_Polygon({{178,235},{160,250},{173,250},{214,235}},currentScene.groundColor1);
    Custom_Polygon({{192,250},{214,250},{223,236}},currentScene.groundColor3);
    Custom_Polygon({{244,235},{230,250},{269,250},{254,235}},currentScene.groundColor3);
    Custom_Polygon({{260,235},{275,250},{281,250},{277,235}},currentScene.groundColor2);
    glPopMatrix();

}
void Land()
{

    Custom_Polygon({{0,680},{1930,680},{1930,250},{0,250}},currentScene.landColor);









}
/*
void Flyover()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    //glScalef(1,1,0);
    glTranslatef(0, 18, 0);
    //Horizontal flyover
    Custom_Polygon({{0,460},{1930,460},{1930,440},{0,440}},currentScene.roadShoulder);
    Linestrip2({{0,460},{1930,460}},currentScene.roadShoulder2,4);
    Linestrip2({{0,444},{1930,444}},currentScene.roadColor,1.5);
    Custom_Polygon({{0,440},{1930,440},{1930,330},{0,330}},currentScene.roadColor);
    Linestrip2({{0,436},{1930,436}},currentScene.roadShadow,6);
    Custom_Polygon({{0,330},{1930,330},{1930,300},{0,300}},currentScene.roadShoulder);
    Linestrip2({{0,330},{1930,330}},currentScene.roadShoulder2,6);

    //flyover pier
    Custom_Polygon({{0,300},{80,300},{40,280},{40,240},{0,240}},currentScene.roadPier1);//body
    Linestrip2({{0,297},{80,297}},currentScene.roadShoulder3,4.5);
    Custom_Polygon({{40,280},{80,300},{105,300},{55,275},{55,250},{40,240}},currentScene.roadPier2);//shade 1


    //flyover pier 2
    Custom_Polygon({{560,280},{520,300},{640,300},{600,280},{600,240},{560,240}},currentScene.roadPier1);//body
    Linestrip2({{520,297},{640,297}},currentScene.roadShoulder3,4.5);
    Custom_Polygon({{560,280},{520,300},{500,300},{545,275},{545,240},{560,240}},currentScene.roadPier2);//shade 1
    Custom_Polygon({{600,280},{640,300},{660,300},{615,275},{615,250},{600,240}},currentScene.roadPier2);//shade 2



    //flyover pier 3
    Custom_Polygon({{1320,280},{1280,300},{1400,300},{1360,280},{1360,240},{1320,240}},currentScene.roadPier1);//body
    Linestrip2({{1280,297},{1400,297}},currentScene.roadShoulder3,4.5);
    Custom_Polygon({{1320,280},{1280,300},{1265,300},{1305,275},{1305,240},{1320,240}},currentScene.roadPier2);//shade 1
    Custom_Polygon({{1360,280},{1400,300},{1415,300},{1375,275},{1375,250},{1360,240}},currentScene.roadPier2);//shade 2



    //flyover pier 4
    Custom_Polygon({{1860,280},{1820,300},{1920,300},{1920,240},{1860,240}},currentScene.roadPier1);//body
    Linestrip2({{1820,297},{1920,297}},currentScene.roadShoulder3,4.5);
    Custom_Polygon({{1860,280},{1820,300},{1805,300},{1845,275},{1845,240},{1860,240}},currentScene.roadPier2);//shade 1



    //road divider line
    Linestrip2({{0,390},{80,390}},currentScene.roadDivider,4);
    Linestrip2({{160,390},{240,390}},currentScene.roadDivider,4);
    Linestrip2({{320,390},{400,390}},currentScene.roadDivider,4);
    Linestrip2({{480,390},{560,390}},currentScene.roadDivider,4);
    Linestrip2({{640,390},{720,390}},currentScene.roadDivider,4);
    Linestrip2({{800,390},{880,390}},currentScene.roadDivider,4);
    Linestrip2({{960,390},{1040,390}},currentScene.roadDivider,4);
    Linestrip2({{1120,390},{1200,390}},currentScene.roadDivider,4);
    Linestrip2({{1280,390},{1360,390}},currentScene.roadDivider,4);
    Linestrip2({{1440,390},{1520,390}},currentScene.roadDivider,4);
    Linestrip2({{1600,390},{1680,390}},currentScene.roadDivider,4);
    Linestrip2({{1760,390},{1840,390}},currentScene.roadDivider,4);
    Linestrip2({{1900,390},{1920,390}},currentScene.roadDivider,4);

    Cars();
    glPopMatrix();


}
void RocketStation()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.4,1.4,0);
    glTranslatef(0, -150, 0);
    //glTranslatef(0,moveRocketY,0);


    //Controm Senter
    Custom_Polygon({{22, 616},{46, 616},{46, 510},{22, 510}},currentScene.rocketGround);//black center
    Custom_Polygon({{40, 608},{54, 608},{54, 510},{40, 510}},currentScene.rocketTower1);
    Linestrip2({{55, 565},{12, 565}},currentScene.rocketBody2,10);//middle
    Linestrip2({{33.5, 570},{33.5, 510}},currentScene.rocketTower2,10);//middle
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,10);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,20);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,30);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,40);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,50);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,60);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,70);
    Linestrip2({{37, 600},{55, 600}},currentScene.rocketBody,2);
    Linestrip2({{37, 600},{37, 510}},currentScene.rocketBody,2);
    Linestrip2({{55, 600},{55, 510}},currentScene.rocketBody,2);


    glPushMatrix();
    glTranslatef(-25, 0, 0);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,10);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,20);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,30);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,40);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,50);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,60);
    Linestrip2({{55, 520},{37, 520},{55,530}},currentScene.rocketBody,1,0,70);
    Linestrip2({{37, 600},{55, 600}},currentScene.rocketBody,2);
    Linestrip2({{37, 600},{37, 510}},currentScene.rocketBody,2);
    Linestrip2({{55, 600},{55, 510}},currentScene.rocketBody,2);
    glPopMatrix();

    Custom_Polygon({{5, 532},{31, 532},{31, 510},{5, 510}},currentScene.rocketBody2);
    //tower antina
    Linestrip2({{35, 624},{35, 638}},currentScene.rocketTower2,2);
    Custom_Polygon({{28, 616},{35, 624},{35, 616}},currentScene.rocketBody2);
    Custom_Polygon({{42, 616},{35, 624},{35, 616}},currentScene.rocketTower2);




    //Rocket Ground
    Custom_Polygon({{75, 525},{205, 525},{235, 510},{45, 510}},currentScene.rocketGround);
    //Rocket stand black
    Linestrip2({{96, 640},{105, 648},{176, 648},{186, 640},{186, 525},{96, 525},{96, 640}},currentScene.rocketGround,2.5);

    //Rocket stand left
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,10);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,10);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,20);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,30);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,40);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,50);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,60);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,70);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,80);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,90);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,100);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,110);
    Linestrip2({{110,530},{90, 530},{110, 540}},currentScene.rocketBody,1,0,120);
    Linestrip2({{90, 525},{90, 658}},currentScene.rocketBody,2);
    Linestrip2({{110, 525},{110, 670}},currentScene.rocketBody,2);

    //Rocket stand right
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,10);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,20);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,30);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,40);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,50);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,60);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,70);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,80);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,90);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,100);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,110);
    Linestrip2({{175, 530},{195, 530},{175, 540}},currentScene.rocketBody,1,0,120);
    Linestrip2({{175, 525},{175, 670}},currentScene.rocketBody,2);
    Linestrip2({{195, 525},{195, 658}},currentScene.rocketBody,2);

    Linestrip2({{96, 640},{104, 648},{176, 648},{186, 640},{186, 525},{96, 525},{96, 640}},currentScene.rocketGround,1);
    glPopMatrix();




}
void Rocket()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.4,1.4,0);
    glTranslatef(3, -150, 0);
    glTranslatef(0,moveRocketY,0);
    Custom_Polygon({{120, 592},{140, 608},{160, 592},{165,530},{115,530}},currentScene.rocketBody);//groun body down side
    Custom_Polygon({{132, 612},{149, 612},{150, 600},{131,601}},currentScene.rocketBody);//groun body left
    Custom_Polygon({{126, 598},{131,601},{128, 530},{121,530}},currentScene.rocketBody2);//groun body left shadow
    Custom_Polygon({{153, 597},{160, 592},{165,530},{158,530}},currentScene.rocketBody2);//groun body right shadow
    Custom_Polygon({{132, 624},{132, 694},{149, 694},{149, 624}},currentScene.rocketBody); // upper body
    Linestrip2({{140, 705},{140, 720}},currentScene.rocketBody,1); //antina
    Custom_Polygon({{134, 702},{140, 710},{147, 702},{149,694},{132, 694}},currentScene.rocketHead);//head
    Custom_Polygon({{136.665, 702.418},{140, 710},{138.845, 700.846},{139.092,694},{135.143, 694}},currentScene.rocketHead2);// head shadow

    Custom_Polygon({{134, 621},{147, 621},{147, 615},{134, 615}},currentScene.rocketBody);//groun body middle white
    Custom_Polygon({{134, 621},{147, 621},{149, 624},{132, 624}},currentScene.rocketHead);//groun body middle upper
    Custom_Polygon({{132, 612},{134, 615},{147, 615},{149, 612}},currentScene.rocketHead);//groun body middle down

    //rock fire
    Custom_Polygon({{134, 530},{148, 530},{146, 526},{136, 526}},currentScene.rocketHead);
    Linestrip2({{135, 528},{147, 528}},currentScene.rocketBody,1);
    Custom_Polygon({{134, 530},{148, 530},{146, 526},{136, 526}},currentScene.rocketHead,15);
    Linestrip2({{135, 528},{147, 528}},currentScene.rocketBody,1,15);
    Custom_Polygon({{134, 530},{148, 530},{146, 526},{136, 526}},currentScene.rocketHead,-15);
    Linestrip2({{135, 528},{147, 528}},currentScene.rocketBody,1,-15);
    glPopMatrix();

}

void Road()
{

    Custom_Polygon({{1130, 90},{1120,106},{1203,61},{1185, 50},{1185, 15},{1130, 50}},currentScene.roadPier1);//body
    Linestrip2({{1125,105},{1203,61}},currentScene.roadShoulder3,8);
    Custom_Polygon({{1185, 50},{1203,61},{1214,54},{1200, 45},{1200, 25},{1185, 15}},currentScene.roadPier2);//shade 1

    Custom_Polygon({{1380,0},{340,520},{440,520},{1660,0}},currentScene.roadColor);//road
    Custom_Polygon({{1310,0},{840,262},{840,273},{1380,0}},currentScene.roadShoulder);//roadshoulderrever
    Custom_Polygon({{1360,0},{840,270},{840,273},{1380,0}},currentScene.roadShoulder2);//roadshoulderrever
    Custom_Polygon({{840,262},{330,520},{340,520},{840,270}},currentScene.roadShoulder2);//roadsider

    Custom_Polygon({{1660,0},{1030,268},{1030,278},{1730,0}},currentScene.roadShoulder);//roadshoulderrever
    Custom_Polygon({{1730,0},{1030,278},{1030,280},{1748,0}},currentScene.roadShoulder2);//roadshoulderrever
    Custom_Polygon({{1030,268},{440,520},{451,520},{1030,274}},currentScene.roadShoulder2);//roadsider

    Custom_Polygon({{340,520},{700,680},{750,680},{440,520}},currentScene.roadColor);
    Custom_Polygon({{330,520},{695,680},{700,680},{340,520}},currentScene.roadShoulder2);//roadsider
    Custom_Polygon({{440,520},{750,680},{753,680},{451,520}},currentScene.roadShoulder2);//roadsider

    //roadBorder
    Custom_Polygon({{1510,0},{393.5,520},{396.5,520},{1530,0}},currentScene.roadDivider);//roadsider

    //Custom_Polygon({{396.5,520},{624.82,617.30},{624, 617.5},{393.5,520}},currentScene.roadDivider);//roadsider
    //Linestrip2({{600,616.81},{725, 680}},currentScene.roadDivider,0.5);

    Linestrip2({{396.5,520},{725, 680}},currentScene.roadDivider,0.5);

}
*/
void Boat(Custom_Color boatColor = {255, 255, 255}, Custom_Color boatbottomColor = {39,30,73}, Custom_Color boatwindowColor = {107,111,116})
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(moveboatX-1000, moveboatY-100, 0);
    Custom_Polygon({{1679, 268},{1719, 237},{1753, 232},{1837, 229},{1858, 248},{1847, 257},{1760, 271}}, currentScene.boatColor, 300, -60);
    Custom_Polygon({{1807, 282},{1805, 286},{1828, 288},{1820, 290},{1784, 291}}, currentScene.boatColor, 300, -65);
    Custom_Polygon({{1679, 268},{1719, 237},{1753, 232},{1837, 229},{1854, 245},{1796, 251},{1755, 248}}, currentScene.boatbottomColor, 300, -60);
    Custom_Polygon({{1822, 261},{1803, 286},{1751, 291},{1729, 271},{1764, 271}}, currentScene.boatColor, 300, -60);
    Custom_Polygon({{1751, 289},{1735, 273},{1762, 272},{1766, 288}}, currentScene.boatwindowColor, 300, -60);
    Custom_Polygon({{1772, 287},{1766, 273},{1786, 269},{1787, 285}}, currentScene.boatwindowColor, 300, -60);
    Custom_Polygon({{1790, 286},{1790, 267},{1816, 262},{1801, 285}}, currentScene.boatwindowColor, 300, -60);
    Linestrip({{1681, 265},{1732, 264},{1780, 258},{1851, 246}}, currentScene.boatbottomColor, 300, -57);
    glPopMatrix();

}




void Riverflow(Custom_Color rivershade1Color = {61, 109, 186}, Custom_Color rivershade2Color = {54,102,192}, Custom_Color rivershade3Color = {33, 59, 122}, Custom_Color rivershade4Color = {110,161,233})
{
    //water
    Custom_Polygon({{1920, 0},{1920, 470},{0, 470},{0, 0}}, currentScene.riverColor, 0, 0);

    //moving water
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glTranslatef(movewatercurrentX, -200, 0);

    // manual shades
    //type 1
    Custom_Polygon({{1234, 403},{1402, 397},{1611, 413},{1414, 381}}, currentScene.rivershade1Color, -50);
    Custom_Polygon({{1234, 403},{1402, 397},{1611, 413},{1414, 381}}, currentScene.rivershade1Color, -150, 50);
    Custom_Polygon({{1234, 403},{1402, 397},{1611, 413},{1414, 381}}, currentScene.rivershade1Color, -270, 50);
    //type 2
    Custom_Polygon({{1328, 326},{1593, 337},{1897, 319},{1407, 307}}, currentScene.rivershade1Color);
    Custom_Polygon({{1328, 326},{1593, 337},{1897, 319},{1407, 307}}, currentScene.rivershade1Color, -750);

    //type 3
    Custom_Polygon({{568, 401},{829, 395},{1086, 410},{790, 374}}, currentScene.rivershade3Color);
    Custom_Polygon({{568, 401},{829, 395},{1086, 410},{790, 374}}, currentScene.rivershade3Color, -700, -50);
    Custom_Polygon({{568, 401},{829, 395},{1086, 410},{790, 374}}, currentScene.rivershade3Color, 100, -100);
    Custom_Polygon({{568, 401},{829, 395},{1086, 410},{790, 374}}, currentScene.rivershade3Color, -1200, -100);

    //type 4
    Custom_Polygon({{633, 399},{895, 433},{1216, 417},{778, 399}}, currentScene.rivershade2Color, -500, 20);
    Custom_Polygon({{633, 399},{895, 433},{1216, 417},{778, 399}}, currentScene.rivershade2Color, 200, -180);
    Custom_Polygon({{633, 399},{895, 433},{1216, 417},{778, 399}}, currentScene.rivershade2Color, 800, -200);
    Custom_Polygon({{633, 399},{895, 433},{1216, 417},{778, 399}}, currentScene.rivershade2Color, -800, -150);
    Custom_Polygon({{633, 399},{895, 433},{1216, 417},{778, 399}}, currentScene.rivershade2Color, -1200, -150);
    Custom_Polygon({{633, 399},{895, 433},{1216, 417},{778, 399}}, currentScene.rivershade2Color, -1200, -40);

    //type 5
    Custom_Polygon({{1248, 397},{1446, 388},{1676, 400},{1425, 399}}, currentScene.rivershade4Color, 0, 50);
    Custom_Polygon({{1248, 397},{1446, 388},{1676, 400},{1425, 399}}, currentScene.rivershade4Color, -700, 50);
    Custom_Polygon({{1248, 397},{1446, 388},{1676, 400},{1425, 399}}, currentScene.rivershade4Color, -1200, 20);
    Custom_Polygon({{1248, 397},{1446, 388},{1676, 400},{1425, 399}}, currentScene.rivershade4Color, -500, -10);

    glPopMatrix();

}

void StarsCoordinate(Custom_Color starsColor = {255, 255, 255})
{
    Custom_Points2({{1174, 970},{1348, 989},{1336, 945},{1435, 921},{1582, 927}}, currentScene.starsColor);
    Custom_Points2({{1174, 970},{1348, 989},{1336, 945},{1435, 921},{1582, 927}}, currentScene.starsColor, 400);
    Custom_Points2({{1174, 970},{1348, 989},{1336, 945},{1435, 921},{1582, 927}}, currentScene.starsColor, -200);
    Custom_Points2({{1174, 970},{1348, 989},{1336, 945},{1435, 921},{1582, 927}}, currentScene.starsColor, -600, -100);
    Custom_Points2({{1174, 970},{1348, 989},{1336, 945},{1435, 921},{1582, 927}}, currentScene.starsColor, -600, -150);
    Custom_Points2({{1174, 970},{1348, 989},{1336, 945},{1435, 921},{1582, 927}}, currentScene.starsColor, -1000, -150);

    Custom_Points1({{256, 1004},{349, 962},{279, 953},{283, 872},{406, 936},{406, 857},{370, 814},{341, 723},{321, 757},{584, 1021},{514, 983},{618, 970},{735, 962},
        {828, 893},{784, 1011},{915, 989},{932, 874},{835, 727},{780, 791},{854, 802},{990, 712},{918, 650},{765, 586},{1246, 561},{1374, 753},{1212, 893},
        {1306, 1030},{1369, 970},{1476, 913},{1480, 849},{1325, 870},{1240, 774},{1077, 1026},{1043, 942},{1204, 983},{1792, 761},{1779, 866},{1679, 810},
        {1603, 868},{1616, 893},{1537, 759},{1607, 744},{1514, 684},{1467, 537},{1376, 631},{1276, 667},{1249, 603},{1344, 535},{1823, 1011},{1872, 927},
        {1887, 1028},{1450, 1075}}, currentScene.starsColor, -150);
}






void display()
{
    glClearColor(1, 1, 1, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    Sky();
    StarsCoordinate();
    SunCoordinate();
    Hill();
    Riverflow();
    Land();
    LandRiverSide();
    //House();
    //RocketStation();
   // Rocket();
    //Road();
    //Flyover();
    //Cars();
     Boat();
    display1();
    glFlush();  // Render now

    glutSwapBuffers();

}

int speed1=7;
int speed2=7;
int speed3=7;
void KeyboardPress(unsigned char key, int x, int y)
{
    if (key == 'A' || key == 'a') {
        state = 1;
        if (trainXposition > -2500) {
            sndPlaySound("train.wav", SND_ASYNC);
        }
        glutPostRedisplay();
    }
    else if (key == 'D' || key == 'd') {
        state = -1;
        if (trainXposition < 1000) {
            sndPlaySound("train.wav", SND_ASYNC);
        }
        glutPostRedisplay();
    }
    else if (key == ' ') {
        state = 0;
        sndPlaySound("trainStop.wav", SND_ASYNC);
    }
    else if (key == 'N' || key == 'n') {
        environmentState = 1;
        glutPostRedisplay();
    }
    else if (key == 'M' || key == 'm') {
        environmentState = 0;
        glutPostRedisplay();
    }
    else if (key == '1') {
        sceneNo = 1;
        glutPostRedisplay();

    }
    else if (key == '2') {
        sceneNo = 2;
        sndPlaySound("ocean.wav", SND_ASYNC);
        glutPostRedisplay();
    }

    switch (key) {
    case 'f':
        speed1 = 0.0f;
        break;
    case 'g':
        speed1 = 10.0f;
        break;
    case 'h':
        speed2 = 0.0f;
        break;
    case 'j':
        speed2 = 10.0f;
        break;
    case 'k':
        speed3 = 0.0f;
        break;
    case 'l':
        speed3 = 10.0f;
        break;
    }
    glutPostRedisplay();
    switch(key)
    {
    case 'm':
        currentScene = array[0];
        sndPlaySound("winter.wav", SND_ASYNC);
        glutPostRedisplay();
        break;
    case 'n':
        currentScene = array[1];
        sndPlaySound("snow.wav", SND_ASYNC);
        glutPostRedisplay();
        break;
    }
}
void trainTimer(int) {
    glutPostRedisplay();
    glutTimerFunc(1000 / 75, trainTimer, 0);
    switch (state) {
    case 0:
        trainXposition = trainXposition;
        break;
    case 1:
        if (trainXposition > -3000) {
            trainXposition -= trainSpeed;
        }
        else {

            state = 0;
        }
        break;

    case -1:
        if (trainXposition < 3000) {
            trainXposition += trainSpeed;
        }
        else {
            state = 0;
        }

        break;
    }

}


int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitWindowSize(1920, 1080);


    glutInitWindowPosition(0, 0);
    glutCreateWindow("Hill Camp");

    glutKeyboardFunc(KeyboardPress);

    //this line must be below of glutCreateWindow();
    gluOrtho2D(0, 1920, 0, 1080);
    glutDisplayFunc(display);
    sndPlaySound("winter.wav", SND_ASYNC);
    glutTimerFunc(1000, trainTimer, 0);
    //glutTimerFunc(20, AnimateRocket, 0);
    glutTimerFunc(20, AnimateSun, 0);
    glutTimerFunc(20, AnimateBoatLeft, 0);
    glutTimerFunc(20, AnimateWaterCurrentRight, 0);
    //glutTimerFunc(20, RotateCarWheel, 0);
    //glutTimerFunc(20, AnimateCars, 0);

    glutMainLoop();
    return 0;
}

