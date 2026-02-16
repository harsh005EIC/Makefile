target: build	run	clean
DEBUG = 1
CC = gcc
CFLAGS = -Wall
LDFLAGS = 

ifeq ($(DEBUG),1)
        CFLAGS += -g -O0
else
        CFLAGS += -O3
endif

COMPILER_CALL = $(CC) $(CFLAGES)
EXECUTABLE_FILE = main

SRC = $(wildcard *.c)
OBJ = $(SRC:.c=.o)

build:$(OBJ)
	$(COMPILER_CALL) $(SRC) -o $(EXECUTABLE_FILE)

%.o:%.c	
	$(COMPILER_CALL) -c $< -o $@
run:
	./$(EXECUTABLE_FILE)


clean:
	rm -f *.o $(EXECUTABLE_FILE)
