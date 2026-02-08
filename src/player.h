#include "raylib.h"

typedef enum PlayerMovement {
    IDLE,
    RUNNING,
}PlayerMovement;

typedef struct Player {
    Vector3 position;
    Model playerModel;
    int animsCount;
    ModelAnimation* modelAnimations;
    int animFrameCounter;
    float speed;
    float rotationAngle;
    PlayerMovement movement;

}Player;


void InitPlayer(Player* player);
void DrawPlayer(Player* player);
void UpdatePlayer(Player* player, float deltaTime);



