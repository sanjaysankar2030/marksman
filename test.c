#include <windows.h>
#include <commdlg.h>
#include <stdio.h>

int main(void) {
    OPENFILENAMEA ofn;           // Dialog box structure (ANSI version)
    char szFile[MAX_PATH] = {0}; // Buffer to hold the selected file path

    // Initialize the structure to zero
    ZeroMemory(&ofn, sizeof(ofn));
    ofn.lStructSize = sizeof(ofn);
    ofn.hwndOwner = NULL;        // Replace with your window handle (HWND) if available
    ofn.lpstrFile = szFile;
    ofn.nMaxFile = sizeof(szFile);
    
    // Double-null-terminated filter string
    /* ofn.lpstrFilter = "All Files (*.*)\0*.*\0Text Files (*.txt)\0*.TXT\0"; */
    ofn.lpstrFilter = "Markdown Files (*.md)\0*.MD\0";
    ofn.nFilterIndex = 1;
    ofn.Flags = OFN_PATHMUSTEXIST | OFN_FILEMUSTEXIST;

    // Display the Open dialog box
    if (GetOpenFileNameA(&ofn) == TRUE) {
        // Full path is stored in szFile (and ofn.lpstrFile)
        printf("Full path: %s\n", ofn.lpstrFile);
        
        // Just the file name can be accessed using nFileOffset
        printf("File name only: %s\n", ofn.lpstrFile + ofn.nFileOffset);
    } else {
        printf("Dialog canceled or an error occurred.\n");
    }

    return 0;
}
