CC = gcc
CFLAGS = -Wall -Wextra -Werror -Iinclude
TARGET = network-analyzer

SOURCES = src/main.c src/packet_parser.c src/packet_stats.c

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean
