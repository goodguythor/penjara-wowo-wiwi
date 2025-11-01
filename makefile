build:
	g++ main.cpp -std=c++20 -O1 -g -Iinclude -Llib -lraylib -lopengl32 -lgdi32 -lwinmm -o penjara-wowo-wiwi
run:
	./penjara-wowo-wiwi.exe
all: build run
