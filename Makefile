CC=gcc
CFLAGS=-g -Wall -lm

all: pass_gen

pass_gen: pass_gen.c

clean:
	-rm -rf generator
