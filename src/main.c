#include<stdio.h>
#include"readFile.h"

int main(){
  FileData buf;
  buf= readFile("E:/Projects/emdi/src/example.md");
  printf("%s\n",buf.buf);
  printf("%d",buf.bytesRead);
  return 0;
}

