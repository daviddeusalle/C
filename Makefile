CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
TARGET = a.exe
SOURCES = src/main.c src/utils/random/random.c src/utils/allocator/allocator.c
OBJECTS = $(SOURCES:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	del /Q $(OBJECTS) $(TARGET) 2>nul || true

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
