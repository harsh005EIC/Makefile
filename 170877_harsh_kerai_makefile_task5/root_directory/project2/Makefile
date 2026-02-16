target: build   execute clean

DEBUG = 1
CC = gcc
CFLAGE = -Wall
EXECUTABLE_NAME = main_project1
COMPILER_CALL= $(CC) $(CFLAGS)

ifeq ($(DEBUG),1)
        CFLAGS += -g -O0
else
        CFLAGS += -O3
endif

SRC = $(wildcard *.c)
OBJ = $(SRC:.c=.o)

build:$(OBJ)
	$(COMPILER_CALL) $(OBJ) -o $(EXECUTABLE_NAME)

%.o: %.c
	$(COMPILER_CALL) -c $< -o $@

execute:
	./$(EXECUTABLE_NAME)
clean:
	rm -rf *.o $(EXECUTABLE_NAME)
