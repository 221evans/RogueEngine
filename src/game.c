#include "game.h"

void InitGame(Game* game) {
    InitPlayer(&game->player);
      
}

void DrawGame(Game* game) {
    DrawPlayer(&game->player);
}

void UpdateGame(Game* game, float deltaTime) {
    UpdatePlayer(&game->player, deltaTime);
} 
