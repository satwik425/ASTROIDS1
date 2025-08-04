
#include "include/raylib.h"
#include"game.hpp"
#include"astroids.hpp"

int main(void){

  
    const int screenWidth = 1600;
    const int screenHeight = 900;
    class star{
        public:
        int x;
        int y;
    };
    star arr[400];
    for(int i=0;i<400;i++){
     arr[i].x=GetRandomValue(0,1600);
            arr[i].y=GetRandomValue(0,900);
    }
    InitWindow(screenWidth, screenHeight, "raylib [core] example - basic window");
    SetTargetFPS(60);
    game a;
    a.astroi();
  
    
     
    while (!WindowShouldClose())  { 
       
        BeginDrawing();

            ClearBackground(BLACK);
            
         
            for(int i=0;i<400;i++){
          
             DrawPixel(arr[i].x,arr[i].y,WHITE);
    }
           
           
           a.draw();
           a.handleinput();
           
            a.update();
           a.collision();
        
       
       
        EndDrawing();
        
    }

   
    CloseWindow();        
    return 0;
}