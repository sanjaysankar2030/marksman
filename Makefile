CC = C:/raylib/tcc/tcc.exe

INCLUDE = -I C:/raylib/tcc/include
RAYLIB = -L C:/raylib/tcc/lib

LIBS = -lcomdlg32 -lraylib -lopengl32 -lgdi32 -lwinmm -luser32 -lshell32 -Wall -W -Werror

TARGET = bin/main.exe
SRC = src/main.c src/readFile.c src/renderer.c src/fileDialog.c


all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(INCLUDE) $(SRC) $(RAYLIB) $(LIBS) -o $(TARGET)

run: $(TARGET)
	./$(TARGET) # "E:/Projects/marksman/src/example.md"

clean:
	del /Q $(TARGET) 2>NUL

.PHONY: all run clean

add:
	git add .

commit: add
	git commit -m "$(msg)"

push: 
	git add .
	git commit -m "$(msg)"
	git push -u origin main
