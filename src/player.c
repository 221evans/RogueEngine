#include "player.h"
#include "raylib.h"
#include <stdio.h>


void InitPlayer(Player *player) {
    player->playerModel = LoadModel("assets/characters/gltf/Rogue.glb");
    player->modelAnimations = LoadModelAnimations("assets/characters/gltf/Rogue.glb", &player->animsCount);
    player->animFrameCounter = 0;
    player->position = (Vector3) {0,1,0};
    player->speed = 3.0f;
    player->rotationAngle = 180.0f;
    player->movement = IDLE;
}

void DrawPlayer(Player *player) {
    DrawModelEx(player->playerModel, player->position, (Vector3) {0,1,0}, player->rotationAngle, (Vector3) {1,1,1,}, RAYWHITE);  
}

void UpdatePlayer(Player *player, float deltaTime) {

    if (IsKeyDown(KEY_S)) {
        player->position.z += player->speed * deltaTime;
        player->rotationAngle = 0.0f;
        player->movement = RUNNING;
    }

    else if (IsKeyDown(KEY_W)) {
        player->position.z -= player->speed * deltaTime;
        player->rotationAngle = 180.0f;
        player->movement = RUNNING;
    }

    else if(IsKeyDown(KEY_A)) {
        player->position.x -= player->speed * deltaTime;
        player->rotationAngle = -90.0f;
        player->movement = RUNNING;
    }

    else if (IsKeyDown(KEY_D)) {
        player->position.x += player->speed * deltaTime;
        player->rotationAngle = 90.0f;
        player->movement = RUNNING;
    }

    else {
        player->movement = IDLE;
    }

    if (player->animsCount > 0) {
        player->animFrameCounter++;
        if (player->animFrameCounter >= player->modelAnimations[0].frameCount) {
            player->animFrameCounter = 0;
        }
    
        
    if (player->movement == IDLE) {
       UpdateModelAnimation(player->playerModel, player->modelAnimations[6], player->animFrameCounter);

       }
    else if (player->movement == RUNNING) {
             UpdateModelAnimation(player->playerModel, player->modelAnimations[15], player->animFrameCounter);

        }
    }
}

    
