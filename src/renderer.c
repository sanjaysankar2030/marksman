#include<stdio.h>
#include<string.h>
#include"raylib.h"
#include"readFile.h"

int drawingLoop(Font* font ,char* text){
  BeginDrawing();
  ClearBackground((Color){24,24,24,24});
  DrawTextEx(*font,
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
  DrawTextEx(*font, // Font Iosevka
	     text, // text buffer
	     (Vector2){10.f,100.f},
	     50,
	     1,
	     (Color){255, 221, 5, 255}
	     );

  EndDrawing();
  return 0 ;
}

int keyLogging(char* text,int** letterCount){

    int key = GetCharPressed();
    while(key>0){
      if((key >= 32) && (key<=125) && (**letterCount<BUFFER_SIZE)){
	text[**letterCount]=(char)key;
	text[**letterCount +1]='\0';
	(**letterCount)++;
      }
      key = GetCharPressed();
    }
}

int initKeyBinds(char* text,int* letterCount){
    // Key Logger
    /* keyLogging(text,&letterCount); */

    /* if (IsKeyPressed(KEY_ENTER) && *letterCount < BUFFER_SIZE) { */
    /*   text[*letterCount] = '\n'; */
    /*   (*letterCount)++; */
    /*   text[*letterCount] = '\0'; */
    /* } */
    /* if (IsKeyPressed(KEY_BACKSPACE) ) { */
    /*   (*letterCount)--; */
    /*   if (*letterCount < 0) *letterCount = 0; */
    /*   text[*letterCount] = '\0'; */
    /* } */
    if(IsKeyDown(KEY_LEFT_CONTROL)&&IsKeyPressed(KEY_Q)){
      EndDrawing();
      CloseWindow();
    }

  return 0;
}

int drawCanvas(Font font,char* fileName){
  char text[BUFFER_SIZE + 1] ="\0";
  int letterCount = 0;

  FileData file = readFile(fileName);
  strcpy(text,file.buf);



  while(!WindowShouldClose()){
    initKeyBinds(text ,&letterCount);
    drawingLoop(&font, text);
  }
  return 0;
}
