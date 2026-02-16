target: build   execute clean
DEBUG = 1
CC      := gcc
CFLAGS  := -Wall

ifeq ($(DEBUG),1)
        CFLAGS += -g -O0
else
        CFLAGS += -O3
endif

PROJECTS := $(wildcard project*)

ROOT_SRC := $(wildcard *.c)
ROOT_OBJ := $(ROOT_SRC:.c=.o)

SRC := $(wildcard project*/*.c)
OBJ := $(SRC:.c=.o)


build: $(OBJ) $(ROOT_OBJ)
	@$(CC) $(CFLAGS) $(ROOT_OBJ) -o main.out

	@for dir in $(PROJECTS); do \
		$(CC) $(CFLAGS) $$dir/*.o -o $$dir/$$dir.out ; \
	done

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

execute:
	@for dir in $(PROJECTS); do \
	./$$dir/$$dir.out ; \
	done
clean:
	rm -f project*/*.o project*/*.out
	rm -rf *.o *.out
