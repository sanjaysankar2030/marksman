#include<stdio.h>
#include"readFile.h"
#include"raylib.h"
#include"renderer.h"

int main(){
  SetConfigFlags(FLAG_WINDOW_RESIZABLE); 
  InitWindow(1200,720,"Text Input");

  Font font = LoadFontEx(
			 "f:/Projects/marksman/resources/IosevkaCharon-Regular.ttf",
			 100,
			 NULL,
			 0
			 );
  drawCanvas(font);
  CloseWindow();
  return 0;
}
