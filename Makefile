SRC = src/main.c src/readFile.c
build:
	tcc $(SRC) -o main.exe

run : build
	main.exe
