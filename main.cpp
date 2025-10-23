#include <iostream>
#include "raylib.h"
#include "Headers/ball.h"
#include "Headers/paddle.h"


struct screen{

    int screenW = 1920, screenH = 1080;

};





int main(){
screen scr;




InitWindow(scr.screenW,scr.screenH,"PONG");
SetTargetFPS(60);
ball Ball(WHITE);

while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(BLACK);

        Ball.drawBall();

        EndDrawing();
    }   


    CloseWindow();
    return 0;
}