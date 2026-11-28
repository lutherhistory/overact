.PHONY: all

all: build/sorry.o
	ld -o bin/sorry $<
	./bin/sorry

build/sorry.o: src/sorry.s
	as -o $@ $<
