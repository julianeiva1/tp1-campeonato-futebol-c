CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = campeonato

OBJ = main.o time.o partida.o bd_time.o

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

main.o: main.c
	$(CC) $(CFLAGS) -c main.c

time.o: time.c time.h
	$(CC) $(CFLAGS) -c time.c

partida.o: partida.c partida.h
	$(CC) $(CFLAGS) -c partida.c

bd_time.o: bd_time.c bd_time.h time.h
	$(CC) $(CFLAGS) -c bd_time.c

clean:
	rm -f *.o $(TARGET)
