CC = gcc

CFLAGS = -Wall -Wextra -Iinclude

TARGET = run

SRC = src/main.c src/arp.c src/ethernet.c src/IPv4.c src/TCP.c src/ICMP.c src/UDP.c

all:

	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:

	rm -f $(TARGET)
