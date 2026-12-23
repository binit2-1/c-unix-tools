CC = gcc
CFLAGS = -Wall -Wextra -g

SRCS = $(wildcard src/*/main.c)
BINS = $(patsubst src/%/main.c, bin/%, $(SRCS))

all: $(BINS)

bin/%: src/%/main.c
	@mkdir -p bin
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -rf bin

.PHONY: all clean
