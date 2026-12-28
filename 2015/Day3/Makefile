CC = gcc
CFLAGS = \
	-std=c89 \
	-Iinclude \
	-Idata \
    -I../tests/include \
    -I../tests/data \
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
DATA        = $(wildcard data/*.h)
TEST_SRCS   = $(wildcard ../tests/src/*.c)
TEST_HDRS   = $(wildcard ../tests/include/*.h)
TEST_DATA   = $(wildcard ../tests/data/*.h)

all: $(TARGET)

$(TARGET): $(SRCS) $(HDRS) $(DATA) $(TEST_SRCS) $(TEST_HDRS) $(TEST_DATA)
	$(CC) $(CFLAGS) $(SRCS) $(TEST_SRCS) -o $(TARGET)

clean:
	@rm -f $(TARGET)

