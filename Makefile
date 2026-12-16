CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -I.

all:
	$(CC) $(CFLAGS) src/*.c -o test

clean:
	rm -f test

.PHONY: all clean
    