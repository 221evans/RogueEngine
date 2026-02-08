#include "raylib.h"
#include "src/game.h"

int main(void) { 
    InitWindow(800, 600, "Rogue Engine");
    SetTargetFPS(60);

    Camera3D camera;
    Game game;

    camera = (Camera3D){0};
    camera.position = ((Vector3){0.0f, 4.0f, 3.0f});
    camera.projection = CAMERA_ORTHOGRAPHIC;
    camera.fovy = 20.0f;
    camera.target = (Vector3){0,1,0};

   
    InitGame(&game);

    while (!WindowShouldClose()) {
        float deltaTime = GetFrameTime();
        UpdateGame(&game, deltaTime);
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // 3D Drawing
        BeginMode3D(camera);
        DrawGame(&game);
        EndMode3D();
        // 2D Drawing
        DrawFPS(10, 10);
        EndDrawing();
    }
    CloseWindow();
    return 0;

}
