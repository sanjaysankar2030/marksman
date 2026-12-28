#ifndef FILE_H
#define FILE_H


#define BUFFER_SIZE 255

typedef struct {
  char buf [BUFFER_SIZE+1] ;
  size_t bytesRead;
}FileData;

FileData readFile(char* fileName);

#endif
