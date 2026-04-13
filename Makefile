CC := gcc
LD := ld

CFLAGS := -Iinclude -Wall -Wextra -Wno-unused-parameter -c -g
LDFLAGS := -lSDL3 -lvulkan

OUTPUT := build/brot3

SRCS := $(shell find src -name '*.c')
OBJS := $(patsubst src/%.c,build/%.o,$(SRCS))
DEPS := $(patsubst src/%.c,build/%.d,$(SRCS))

build: $(OUTPUT)

clean_all: clean clean_deps
	rm -f $(OUTPUT)

clean:
	rm -f $(wildcard build/*.o)

clean_deps:
	rm -f $(wildcard build/*.d)

$(OUTPUT): $(OBJS)
	$(CC) $^ $(LDFLAGS) -o $@

build/%.o: src/%.c
	$(CC) $(CFLAGS) $< -o $@

build/%.d: src/%.c
	$(CC) $(CFLAGS) -E -MM $< -MF $@

.PHONY: build clean_all clean clean_deps

-include $(DEPS)