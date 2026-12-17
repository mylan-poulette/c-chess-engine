CC = gcc
CFLAGS = -Wall -Wextra -Werror -std=c11 -O2 -Iinclude
TARGET = bin/chess_engine

SRC = $(wildcard src/*.c)
OBJ = $(patsubst src/%.c, build/%.o, $(SRC))

all: $(TARGET)

$(TARGET): $(OBJ) | bin
	$(CC) $(CFLAGS) -o $@ $^

build/%.o: src/%.c | build
	$(CC) $(CFLAGS) -c $< -o $@

bin:
	mkdir -p bin

build:
	mkdir -p build

run: $(TARGET)
	./$(TARGET)

test:
	@echo "Suite de tests (perft & unitaires) à implémenter dans tests/"

clean:
	rm -rf build bin

.PHONY: all run test clean
