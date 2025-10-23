#include "raylib.h"
#include "ball.h"


ball::ball(Color color){
    speed.x = 0;
    speed.y = 0;
    ballColor = color;
    updateCenter();
}


void ball::drawBall(){

    DrawCircleV(center,10,ballColor);

}


void ball::updateCenter(){
    center.x = GetScreenWidth() / 2;
    center.y = GetScreenHeight()/2;
}