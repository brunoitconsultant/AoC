CC = gcc
CFLAGS = \
	-std=c89 \
	-Iinclude \
	-Idata \
	-Wall \
	-Wextra \
	-Wuninitialized \
    -Werror=implicit-function-declaration \
	-O0 \
	-g \
	-fsanitize=address,undefined \
	-mcmodel=medium

YEAR    := $(notdir $(patsubst %/,%,$(dir $(CURDIR))))
DAY     := $(subst Day,,$(notdir $(CURDIR)))
TARGET  := $(YEAR)D$(DAY)

SRCS        = $(wildcard src/*.c)
HDRS        = $(wildcard include/*.h)
DAATA       = $(wildcard data/*.h)

all: $(TARGET)

$(TARGET): $(SRCS) $(HDRS) $(DATA)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

clean:
	@rm -f $(TARGET)

