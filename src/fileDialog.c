#include<stdio.h>
#include<windows.h>
#include<commdlg.h>

char* fileDialog(){
  OPENFILENAMEA ofn;
  char storedFile[MAX_PATH]={0};
  ZeroMemory(&ofn, sizeof(ofn));
  ofn.lStructSize = sizeof(ofn);
  ofn.hwndOwner = NULL;        // Replace with your window handle (HWND) if available
  ofn.lpstrFile = storedFile;
  ofn.nMaxFile = sizeof(storedFile);
    
  ofn.lpstrFilter = "Markdown Files (*.md)\0*.MD\0";
  ofn.nFilterIndex = 1;
  ofn.Flags = OFN_PATHMUSTEXIST | OFN_FILEMUSTEXIST;
  if(GetOpenFileNameA(&ofn)==TRUE){
    return ofn.lpstrFile;
  }
  else{
    printf("FileNotFound");
  }
}
