#include <raylib.h>

const int screenWidth = 720;
const int screenHeight = 540;

const int gridLength = 320;
const float gridWidth = (float) screenWidth / 2 - 160;
const float gridHeight = (float) screenHeight / 2 - 160;
// ^^ explicit type casting as floating point can lead to loss in precision


void drawGrid() {
  DrawRectangleLines(gridWidth, gridHeight, gridLength, gridLength, WHITE);
}


int main() {

  InitWindow(screenWidth, screenHeight, "csnake");
  SetTargetFPS(60);

  while (!WindowShouldClose()) {
    ClearBackground(BLACK);
    BeginDrawing();
      drawGrid();
    EndDrawing();
  }
  CloseWindow();
}
