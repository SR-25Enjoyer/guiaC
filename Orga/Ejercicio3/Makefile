CC = gcc
CFLAGS = -Wall -Wextra -pedantic
TARGET = e3
all: $(TARGET)
$(TARGET): e3.o
	$(CC) $(CFLAGS) $^ -o $@
e3.o: e3.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm *.o $(TARGET)
.PHONY: all clean