CC = gcc
CFLAGS = \
	-std=c89 \
	-Iinclude \
	-Wall \
	-Wextra \
	-Wuninitialized \
	-O0 \
	-g \
	-fsanitize=address,undefined \
	-mcmodel=medium

TARGETS = AoC

SRCS = $(wildcard src/*.c)
HDRS = $(wildcard include/*.h)

all: $(TARGETS)

AoC: $(SRCS) $(HDRS)
	$(CC) $(CFLAGS) $(SRCS) -o 2015D1 

clean:
	@rm -f $(TARGETS)

