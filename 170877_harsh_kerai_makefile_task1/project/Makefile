target:	build1	build2	build3 run1	run2	run3	clean

DEBUG = 1
CC = gcc
CFLAGS = -Wall
LDFLAGS =

ifeq ($(DEBUG),1)
        CFLAGS += -g -O0
else
        CFLAGS += -O3
endif

build1:
	$(CC) $(CFLAGS) src1.c -o bin1

build2:
	$(CC) $(CFLAGS) src2.c -o bin2

build3:
	$(CC) $(CFLAGS) src3.c -o bin3


run1:
	./bin1

run2:
	./bin2

run3:
	./bin3


clean:
	rm -f bin1 bin2 bin3
