all: 9.o 9_fun.o
	gcc 9.o 9_fun.o && del *.o

9.o: 9.c
	gcc -c 9.c 

9_fun.o: 9_fun.c
	gcc -c 9_fun.c 