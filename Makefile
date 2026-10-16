# Compiler and compilation flags
CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -Iinclude

# Project files
SRC = src/main.c src/board.c src/game.c src/helper_functions.c
OBJ = $(SRC:.c=.o)
TARGET = connect_four

# Default target
all: $(TARGET)

# Link object files to create the final executable
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

# Compile source files into object files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Clean up compiled files
clean:
	rm -f src/*.o $(TARGET)

# Phony targets don't represent actual files
.PHONY: all clean