#include<stdio.h>
#include"readFile.h"
#include"raylib.h"
#include"renderer.h"
#include"fileDialog.h"

int main(int argc, char* argv[]){
  const int screenWidth=1200;
  const int screenHeight=720;
  SetConfigFlags(FLAG_WINDOW_RESIZABLE);
  InitWindow(screenWidth,screenHeight,"Text Input");

  Font font = LoadFontEx(
			 "e:/Projects/marksman/resources/IosevkaCharon-Regular.ttf",
			 100,
			 NULL,
			 0
			 );

  char* sfname = fileDialog();
  drawCanvas(font, sfname);
  CloseWindow();
  return 0;
}
