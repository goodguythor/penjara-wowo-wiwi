#include "raylib.h"

bool runWindow = 1;

int main(){
    InitWindow(720, 720, "Penjara Wowo Wiwi");
    while(runWindow){
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawFPS(0,0);
        if(WindowShouldClose()) runWindow = 0;
        EndDrawing();
    }
    CloseWindow();
}
