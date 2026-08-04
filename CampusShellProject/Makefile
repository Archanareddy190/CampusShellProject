CC = gcc
CFLAGS = -Wall

SRC = src/main.c \
      src/parser.c \
      src/executor.c \
      src/builtin.c

TARGET = CampusShell

all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)
