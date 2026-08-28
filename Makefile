CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -Iinclude -fsanitize=address -g
SRC = src/data_structures.c src/main.c
TARGET = ds_demo

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean