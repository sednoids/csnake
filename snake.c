#include <raylib.h>

int screenWidth = 540;
int screenHeight = 360;
Vector2 grid = {270, 180};

void drawGrid() {
  DrawRectangle(screenWidth / 2 - 40, screenHeight / 2 - 40, 80, 80, WHITE);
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
