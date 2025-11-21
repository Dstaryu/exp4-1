CC = gcc
CFLAGS = -Wall -g


TARGET = reverse_line

SRCS = main.c reverse.c

HDRS = reverse.h

$(TARGET): $(SRCS) $(HDRS)
	$(CC) $(CFLAGS) -o $(TARGET) $(SRCS)

clean:
	rm -f $(TARGET)