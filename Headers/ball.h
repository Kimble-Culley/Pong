#ifndef BALL_H
#define BALL_H

#include "raylib.h"


class ball{


private:

Vector2 speed;
Vector2 center;
Color ballColor;


public:

    ball(Color color);
    

    void drawBall();



    void updateCenter();
};



#endif //BALL_H