CC = gcc
CFLAGS = -Wall -Wextra -pedantic
TARGET = e1
all: $(TARGET)
$(TARGET): e1.o
	$(CC) $(CFLAGS) $^ -o $@
e1.o: e1.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm *.o $(TARGET)
.PHONY: all clean