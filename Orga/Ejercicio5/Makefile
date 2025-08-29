CC = gcc
CFLAGS = -Wall -Wextra -pedantic
TARGET = e5
all: $(TARGET)
$(TARGET): e5.o
	$(CC) $(CFLAGS) $^ -o $@
e5.o: e5.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm *.o $(TARGET)
.PHONY: all clean