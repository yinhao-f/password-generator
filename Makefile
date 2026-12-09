CC=gcc
CFLAGS=-g -Wall -lm

all: pass_gen.c
	$(CC) $(CFLAGS) -o generator pass_gen.c

clean:
	-rm -rf generator
