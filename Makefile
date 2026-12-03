all: program.exe

program.exe: main.o grid.o input.o bresenham.o fill.o
	g++ main.o grid.o input.o bresenham.o fill.o -o program.exe

main.o: main.cpp grid.h input.h bresenham.h fill.h
	g++ -c main.cpp

grid.o: grid.cpp grid.h
	g++ -c grid.cpp

input.o: input.cpp input.h grid.h
	g++ -c input.cpp

bresenham.o: bresenham.cpp bresenham.h grid.h
	g++ -c bresenham.cpp

fill.o: fill.cpp fill.h grid.h
	g++ -c fill.cpp

clean:
	rm -f *.o program.exe