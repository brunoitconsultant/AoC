CC = gcc
CFLAGS = \
	-std=c89 \
	-pedantic \
	-Iinclude \
	-Wall \
	-Wextra \
	-Wuninitialized \
	-O0 \
	-g \
	-fsanitize=address,undefined \
	-mcmodel=medium

TARGETS = floko

SRCS = $(wildcard src/*.c)
HDRS = $(wildcard include/*.h)

all: $(TARGETS)

floko: $(SRCS) $(HDRS)
	$(CC) $(CFLAGS) $(SRCS) -o 2015D1 

clean:
	@rm -f $(TARGETS)

