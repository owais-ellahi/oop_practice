#include <iostream>
#include "raylib.h"
#include "cmath"
#include "ctime"
#include "cstdlib"
#define WIDTH 900
#define HEIGHT 800
#define FPS 60 
#define NUM_CHARGE 100
#define speed 50
using namespace std;
typedef struct {
    float x, y , r, vx , vy , fx ,fy ;
    int charge;
}charge;
charge  charges[NUM_CHARGE];
void initcharge(){
    float r=10;
    for ( int i=0; i<NUM_CHARGE; i++){
        charges[i].r=r;
        charges[i].x=GetRandomValue(r,WIDTH-r);
        charges[i].y=GetRandomValue(r,HEIGHT-r);
        charges[i].vx=GetRandomValue(-speed,speed);
        charges[i].vy=GetRandomValue(-speed,speed);
        // charges[i].vx=0;
        // charges[i].vy=0;
        charges[i].charge = 1;

    }
}
void displayballs(){
    Color color;
    for (int i=0; i<NUM_CHARGE; i++){
        switch (charges[i].charge)
        {
        case 1:
            color = RED;
            break;
        case -1:
            color =GREEN;
            break;
        
        default:
            break;
        }
        DrawCircle(charges[i].x , charges[i].y , charges[i].r , color);
    }
}
void computeforce(){
    for(int i=0; i<NUM_CHARGE;i++){
        charges[i].fx=0;
        charges[i].fy=0;
    }
    charge *c1;
    charge *c2;
    for(int i=0; i<NUM_CHARGE;i++){
        c1=&charges[i];
        for(int j=i+1; j<NUM_CHARGE; j++){
            c2=&charges[j];
            float dx = c2->x - c1->x;
            float dy= c2->y - c1-> y;
            float d2=dx*dx + dy*dy;
            float d=sqrtf(d2);
            if (d<1){
                d=1;
            }
            float nx=dx/d;
            float ny=dy/d;
            float fcoloumb=10000*c1->charge *c2->charge/d2;
            float fx = fcoloumb * nx;
            float fy = fcoloumb * ny;
            c1->fx +=fx;
            c1->fy +=fy;
            c2->fx -=fx;
            c2->fy -=fy;

        }
    }
}
void resetforce(){
    charge *c;
    for(int i=0; i<NUM_CHARGE; i++){
        c=&charges[i];

        charges[i].fx=0;
        charges[i].fy=0;
    }
}
void movecircle(float dt){
    charge *c;
    for(int i=0; i<NUM_CHARGE; i++){
        c=&charges[i];
        charges[i].vx +=charges[i].fx * dt;
        charges[i].vy +=charges[i].fy * dt;
        charges[i].x +=charges[i].vx * dt;
        charges[i].y +=charges[i].vy * dt;
    }
}
void collidewall(){
    charge *c;
    for(int i=0; i<NUM_CHARGE; i++){
        c=&charges[i];
        if(charges[i].x <charges[i].r){
            charges[i].x=charges[i].r;
            charges[i].vx=-charges[i].vx;
        }
        if(charges[i].x > WIDTH-charges[i].r){
            charges[i].x=WIDTH-charges[i].r;
            charges[i].vx=-charges[i].vx;
        }
        if(charges[i].y <charges[i].r){
            charges[i].y=charges[i].r;
            charges[i].vy=-charges[i].vy;
        }
        if(charges[i].y > HEIGHT - charges[i].r){
            charges[i].y=HEIGHT - charges[i].r;
            charges[i].vy=-charges[i].vy;
        }
    }
}
int main(){
    InitWindow(WIDTH,HEIGHT, "coulomb force simulation");
    SetTargetFPS(60);
    initcharge();
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);
        resetforce();
        computeforce();
        movecircle(GetFrameTime());
        collidewall();
        displayballs();

        EndDrawing();
        
    }
    CloseWindow();
    return 0;
    
}
