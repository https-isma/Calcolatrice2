all: main 

clean: main main.o algebriche.o 
		rm -rf main main.o algebriche.o 

main: main.o algebriche.o 
	gcc -o main main.o algebriche.o

main.o: main.c algebriche.h macro.h
		gcc -c -o main.o main.c 

algebriche.o: algebriche.c algebriche.h 
		gcc -c -o algebriche.o algebriche.c 