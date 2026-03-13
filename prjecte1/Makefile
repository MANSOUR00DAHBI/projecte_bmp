CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = app

SRC = main.c gui.c
OBJ = $(SRC:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

%.o: %.c gui.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET) *.bmp

.PHONY: all clean
