#include <raylib.h>

const int screenWidth = 720;
const int screenHeight = 540;
const float fps = 60.0f; // 400 ms (0.4s) delay becomes 2.5 FPS

void drawGrid() {
  
  const int gridLength = 320;
  const float thickness = 10.0f;
  
  const float gridPosX  = (float) screenWidth / 2 - 160;
  const float gridPosY = (float) screenHeight / 2 - 160;
  // ^^ explicit type casting as floating point can lead to loss in precision
  Rectangle grid = {gridPosX, gridPosY, gridLength, gridLength};
  
  // DrawRectangleLines(gridWidth, gridHeight, gridLength, gridLength, WHITE);
  DrawRectangleLinesEx(grid, thickness, WHITE);
}



int main() {

  InitWindow(screenWidth, screenHeight, "csnake");
  SetTargetFPS(3);
  Vector2 circle = {0, 0};

  while (!WindowShouldClose()) {
    ClearBackground(BLACK);
    
    circle.x += GetFrameTime() * 6.0f * 10;
    
    BeginDrawing();
      drawGrid();
      DrawCircleV(circle, 25, BLUE);
    EndDrawing();
  }
  CloseWindow();
}
