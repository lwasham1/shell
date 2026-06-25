CC=gcc
CFLAGS=
DEPS = game.h

OBJ = main.o game.o

%.o: %.c $(DEPS)
	$(CC) -c -o $@ $< $(CFLAGS)

hellomake: $(OBJ)
	$(CC) -o main $(OBJ)