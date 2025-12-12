CC=gcc
SRC=src/main.c
SRC+=src/cpu_32.c
OBJ=debug/test
CFLAGS=-Wall
CFLAGS+=-std=c11
CFLAGS+=-DDEBUG=1 # debug flag
CFLAGS+=-funroll-loops 
#CFLAGS+=-O3
#LINK=-lm
INCLUDE=-I.


all:
	rm -f $(OBJ)
	$(CC) $(CFLAGS) $(INCLUDE) $(SRC) -o $(OBJ)
	./$(OBJ)

run:
	./$(OBJ)
	
clear:
	rm -f $(OBJ)
