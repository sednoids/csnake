#include <raylib.h>

const int screenWidth = 720;
const int screenHeight = 540;

void drawGrid() {
  
  const int gridLength = 320;
  const float thickness = 10.0;
  
  const float gridPosX  = (float) screenWidth / 2 - 160;
  const float gridPosY = (float) screenHeight / 2 - 160;
  // ^^ explicit type casting as floating point can lead to loss in precision
  Rectangle grid = {gridPosX, gridPosY, gridLength, gridLength};
  
  // DrawRectangleLines(gridWidth, gridHeight, gridLength, gridLength, WHITE);
  DrawRectangleLinesEx(grid, thickness, WHITE);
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
