#include <raylib.h>
#include <math.h>

#define PI 3.14159265358979323846f

int main(){
    const int screenWidth = 400;
    const int screenHeight = 300;
   
    InitWindow(screenWidth, screenHeight, "Pendulum");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        double tempo = GetTime();
        double velocidade = 5.0;
        double amplitude = 100.0;
        float len = 150.0f;
        float angle = 0.8f * sin(GetTime() * 2.0f);

        Vector2 pivot = {(float)screenWidth/2, 0};
        Vector2 ballPosition = {(screenWidth/2.0f) + sin(tempo * velocidade) * amplitude};

        ballPosition.x = pivot.x + len * sin(angle);
        ballPosition.y = pivot.y + len * cos(angle);

        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawLineV(pivot, ballPosition, BLACK);
            DrawCircleV(ballPosition, 50, MAROON);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}