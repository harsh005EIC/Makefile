target: build	execute	clean

DEBUG = 1
CC = gcc
CFLAGE = -Wall
EXECUTABLE_NAME = main
COMPILER_CALL= $(CC) $(CFLAGS)

ifeq ($(DEBUG),1)
        CFLAGS += -g -O0
else
        CFLAGS += -O3
endif

MAIN_SRC = main.c
SUB_SRC = $(wildcard project*/*.c)
SRC = $(MAIN_SRC) $(SUB_SRC)
OBJ = $(SRC:.c=.o)

build:$(OBJ) 
	$(COMPILER_CALL) $(OBJ) -o $(EXECUTABLE_NAME)

execute:
	./$(EXECUTABLE_NAME)

%.o: %.c
	$(COMPILER_CALL) -c $< -o $@

clean:
	rm -rf *.o $(EXECUTABLE_NAME)
	rm -rf project*/*.o
