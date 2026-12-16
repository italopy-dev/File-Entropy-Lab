CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -I.

all:
	$(CC) $(CFLAGS) src/*.c -o main

clean:
	rm -f main

.PHONY: all clean
    