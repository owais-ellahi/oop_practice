#include <iostream>
#include "raylib.h"
#include <math.h>
using namespace std;

#define WIDTH 800
#define HEIGHT 700
#define FPS 60
#define RESTITUTION 0.7
#define GRAVITY 980
#define CIRCLES 50

struct Circle {
    int x = 400;
    int y = 5;
    int radius = 10;
    int vy = 5;
};

Circle circle;
Circle *ptr = &circle;

Circle circles[10];

void CreateCircles() {
    for(int i = 0; i < CIRCLES; i++) {
        circles[i].x = rand() % 700;
        circles[i].y = rand() % 600;
        circles[i].radius = 10;
        circles[i].vy = 5;
    }
}


void DrawBalls() {
    for(int i = 0; i < CIRCLES; i++) {
        DrawCircle(circles[i].x,circles[i].y,circles[i].radius,WHITE);
    }
}

void updatePositions(float dt) {

    for(int i = 0; i < CIRCLES; i++) {
circles[i].vy += GRAVITY  * dt;
        circles[i].y += circles[i].vy * dt;

        if (circles[i].y + circles[i].radius > HEIGHT) {
            circles[i].y = HEIGHT - circles[i].radius;  // fix position

            // only reverse if speed is large enough
            if (fabs(circles[i].vy) > 50.0f) {
                circles[i].vy = -circles[i].vy * RESTITUTION; // bounce
            } else {
                circles[i].vy = 0; // stop tiny bounce
            }
        }

    }
}

int main()
{
    InitWindow(WIDTH, HEIGHT, "Bouncing Ball");

    SetTargetFPS(FPS);
    CreateCircles();
    while (!WindowShouldClose())
    {
        float dt = GetFrameTime();
        BeginDrawing();
            ClearBackground(BLACK);
            // Draw Balls / circles

            updatePositions(dt);
            DrawBalls();

            // DrawCircle(circle.x,circle.y,circle.radius,WHITE);
        EndDrawing();
    }

    CloseWindow();

return 0;
}