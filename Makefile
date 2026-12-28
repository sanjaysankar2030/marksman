SRC = src/main.c src/readFile.c
build:
	tcc $(SRC) -o main.exe

run : build
	main.exe

add:
	git add .

commit: add
	git commit -m "$(msg)"

push: add 
	git commit -m "$(msg)"
	git push -u origin main
