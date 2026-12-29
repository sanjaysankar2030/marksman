#include<stdio.h>
#include"readFile.h"
#include"raylib.h"

int main(){
  SetConfigFlags(FLAG_WINDOW_RESIZABLE ); // Must be called before InitWindow

  InitWindow(1200,720,"Text Input");

Font font = LoadFontEx(
    "f:/Projects/marksman/resources/IosevkaCharon-Regular.ttf",
    100,
    NULL,
    0
);
  char text[BUFFER_SIZE + 1]="\0";
  int letterCount = 0;

  while(!WindowShouldClose()){

    // RLAPI void DrawText(const char *text, int posX, int posY, int fontSize, Color color);       // Draw text (using default font)
    int key = GetCharPressed();
    while(key>0){
      if((key >= 32) && (key<=125) && (letterCount<BUFFER_SIZE)){
	text[letterCount]=(char)key;
	text[letterCount +1]='\0';
	letterCount++;
      }
      key = GetCharPressed();
    }
    if (IsKeyPressed(KEY_ENTER) && letterCount < BUFFER_SIZE) {
      text[letterCount] = '\n';
      letterCount++;
      text[letterCount] = '\0';
    }
    if (IsKeyPressed(KEY_BACKSPACE) ) {
      letterCount--;
      if (letterCount < 0) letterCount = 0;
      text[letterCount] = '\0';
    }
    if(IsKeyDown(KEY_LEFT_CONTROL)&&IsKeyPressed(KEY_Q)){
	EndDrawing();
	CloseWindow();
    }
    BeginDrawing();
    ClearBackground((Color){24,24,24,24});
    DrawTextEx(font,
	       "CTRL-Q to Quit",
	       (Vector2){10.f,18.f},
	       50,
	       1,
	       (Color){255, 221, 5, 255}
	       );
    // RLAPI void DrawTextEx(
    // 		      Font font,
    // 		      const char *text,
    // 		      Vector2 position,
    // 		      float fontSize,
    // 		      float spacing,
    // 		      Color tint
    // 		      );
    DrawTextEx(font,
	       text,
	       (Vector2){10.f,100.f},
	       50,
	       1,
	       (Color){255, 221, 5, 255}
	       );
    EndDrawing();
  }
  CloseWindow();
  return 0;
}
