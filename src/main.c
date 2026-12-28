#include<stdio.h>
#include"readFile.h"
#include"raylib.h"

int main(){
  FileData file = readFile("E:/Projects/tremblenull/content/posts/understanding-tcp.md");
  printf("%s",file.buf);
  InitWindow(800, 600, "Hello Raylib");

  while (!WindowShouldClose())
    {
      BeginDrawing();
      ClearBackground(RAYWHITE);

      DrawText(file.buf, 300, 280, 30, BLACK);

      EndDrawing();
    }

  CloseWindow();
  return 0;
}

