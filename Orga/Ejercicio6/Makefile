CC = gcc
CFLAGS = -Wall -Wextra -pedantic -g
TARGET = e6
all: $(TARGET)
$(TARGET): e6.o
	$(CC) $(CFLAGS) $^ -o $@
e6.o: e6.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm *.o $(TARGET)
.PHONY: all clean
