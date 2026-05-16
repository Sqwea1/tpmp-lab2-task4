# Makefile for Lab2 Task4 (Variant 10 - Customer structure)
# Author: Kot Aleksey, Group 12a

CC = gcc
CFLAGS = -Wall -Wextra -Isrc
TARGET = bin/customer_app
SRCS = src/main.c src/customer.c
OBJS = obj/main.o obj/customer.o

all: $(TARGET)

$(TARGET): $(OBJS)
	mkdir -p bin
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

obj/%.o: src/%.c
	mkdir -p obj
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf obj bin

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
