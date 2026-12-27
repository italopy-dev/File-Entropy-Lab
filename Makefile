CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -I.

all:
	$(CC) $(CFLAGS) src/*.c -o main -lm

clean:
	rm -f main

.PHONY: all clean
    
