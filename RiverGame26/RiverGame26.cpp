#include <iostream>
#include "raylib.h"

int main()
{
    const int screenWidth = 800;
    const int screenHeight = 450;

    InitWindow(screenWidth, screenHeight, "RiverGame");

    int currentFps = 60;

    SetTargetFPS(currentFps);

    Vector2 Circle = { 0, (float)screenHeight/4.5f };


    const float circleRadius = 32.0f;

    //char buf1[3];
    //sprintf(buf1, "%f", Circle.x);
    //char xCor[20]{ 'X' + buf1 };
    
    while (!WindowShouldClose()) {


        if (IsKeyDown(KEY_UP)) Circle.y-= 4;
        if (IsKeyDown(KEY_DOWN)) Circle.y+= 4;
        if (IsKeyDown(KEY_LEFT)) Circle.x-= 4;
        if (IsKeyDown(KEY_RIGHT)) Circle.x+= 4;

        

        if (Circle.x < 0 || Circle.x > screenWidth) Circle.x = 0;
        if (Circle.y < 0 || Circle.y > screenHeight) Circle.y = 0;


 

        //Draw
        BeginDrawing();
            ClearBackground(RAYWHITE);

            DrawText("Move the circle using arrows", 10, 10, 25, BLACK);
            DrawText(TextFormat("X: %0.1f", Circle.x), 20, 40, 20, ORANGE);
            DrawText(TextFormat("Y: %0.1f", Circle.y), 20, 70, 20, PINK);

            DrawCircleV(Circle, circleRadius, RED);

        EndDrawing();

    }

    CloseWindow();

    return 0;
}

