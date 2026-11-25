CC = gcc
CFLAGS = -Wall -Wextra -Werror -Iinclude

TARGET = network-analyzer
TEST_TARGET = tests/test_packet_parser

SOURCES = src/main.c src/packet_parser.c src/packet_stats.c
TEST_SOURCES = tests/test_packet_parser.c src/packet_parser.c

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

$(TEST_TARGET): $(TEST_SOURCES)
	$(CC) $(CFLAGS) $(TEST_SOURCES) -o $(TEST_TARGET)

test: $(TEST_TARGET)
	./$(TEST_TARGET)

clean:
	rm -f $(TARGET) $(TEST_TARGET)

.PHONY: all test clean
