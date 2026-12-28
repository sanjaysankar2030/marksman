#include<stdio.h>
#include<windows.h>

#include "readFile.h"


// typedef struct{
//   /* char[BUFFER_SIZE] buffer; */
//   FileData data;
//   DWORD bytesRead ;
// 
// }FileRead;
// 
// typedef struct{
//   char* data;
//   size_t count;
//   size_t capacity;
// }FileData

// Or instead we can use the winapi to find the size of the file to read and then read it


FileData readFile(char* fileName){

  /* WINBASEAPI HANDLE WINAPI CreateFileA(
     LPCSTR lpFileName,
     DWORD dwDesiredAccess,
     DWORD dwShareMode,
     LPSECURITY_ATTRIBUTES lpSecurityAttributes,
     DWORD dwCreationDisposition,
     DWORD dwFlagsAndAttributes,
     HANDLE hTemplateFile
     ); */

  HANDLE hFile = CreateFileA(
			     fileName,
			     GENERIC_READ,
			     FILE_SHARE_READ,
			     NULL,
			     OPEN_EXISTING,
			     FILE_ATTRIBUTE_NORMAL,
			     NULL
			     );


  if ( hFile == INVALID_HANDLE_VALUE){
    printf("CreateFileA failed. Error: %lu\n", GetLastError());
    return ;
  }
  char buffer[BUFFER_SIZE + 1]; // Dynamic Array or StringView

  /* WINBASEAPI WINBOOL WINAPI ReadFile(
     HANDLE hFile
     ,LPVOID lpBuffer,
     DWORD nNumberOfBytesToRead,
     LPDWORD lpNumberOfBytesRead,
     LPOVERLAPPED lpOverlapped
     ); */

  DWORD bytesRead = 0;
  while(ReadFile(hFile,buffer, sizeof(buffer), &bytesRead, NULL) && bytesRead > 0){
    buffer[bytesRead]='\0';
  }
    CloseHandle(hFile);

    FileData result = {0};
    memcpy(result.buf, buffer, sizeof(buffer));
    result.bytesRead = bytesRead;
    return result;
}

