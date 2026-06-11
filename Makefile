CC      ?= cc
CFLAGS  ?= -Wall -Wextra -Iinclude
SRC      = $(wildcard src/*.c)

# Detection fixture: references QEMU types, not meant to link.
.PHONY: syntax
syntax:
	$(CC) $(CFLAGS) -fsyntax-only $(SRC)
