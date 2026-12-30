CC = gcc
CFLAGS = \
	-std=c89 \
	-Iinclude \
	-Idata \
	-Imd5 \
	-Wall \
	-Wextra \
	-Wuninitialized \
    -Werror=implicit-function-declaration \
	-O0 \
	-g \
	-fsanitize=address,undefined \
	-mcmodel=medium

YEAR    := $(notdir $(CURDIR))
TARGET  := $(YEAR)

SRCS    = $(wildcard src/*.c)       $(wildcard md5/*.c)
HDRS    = $(wildcard include/*.h)   $(wildcard md5/*.h)
DATA    = $(wildcard data/*.h)

all: $(TARGET)

$(TARGET): $(SRCS) $(HDRS) $(DATA)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

clean:
	@rm -f $(TARGET)

