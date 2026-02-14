CC = gcc
CFLAGS = Wall -Wextra -g

calsi : main.o operation.o
	$(CC) -o $@ $^

main.o : main.c operators.h
	$(CC) -c $<

operation.o : operation.c operators.h extratools.h
	$(CC) -c $<

