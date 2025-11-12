

# This is whre it will compiles all files into a single executable called "main"
all: main

main: main.o Matrix.o
	g++ -std=c++11 main.o Matrix.o -o main

main.o: main.cpp Matrix.h
	g++ -std=c++11 -c main.cpp

Matrix.o: Matrix.cpp Matrix.h
	g++ -std=c++11 -c Matrix.cpp

# this will remove the compiled files if you want a clean rebuild
clean:
	rm -f *.o main






