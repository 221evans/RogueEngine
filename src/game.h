#include "raylib.h"
#include "player.h"

typedef struct Game {
    Player player;
        
} Game;

void InitGame(Game* game);
void DrawGame(Game* game);
void UpdateGame(Game* game, float deltaTime);
