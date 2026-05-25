CC = gcc
CFLAGS = -Iinclude -Wall

all: myls mycat mycp

# compile objects
build/%.o: src/%.c
	@mkdir -p build bin
	$(CC) $(CFLAGS) -c $< -o $@

# executables
myls: build/myls.o
	$(CC) $^ -o bin/$@

mycat: build/mycat.o
	$(CC) $^ -o bin/$@

mycp: build/mycp.o
	$(CC) $^ -o bin/$@

# debug build
debug: CFLAGS += -g
debug: clean all

# release build
release: CFLAGS += -O2
release: clean all

# install
install:
	mkdir -p bin/installed
	cp bin/* bin/installed/

# uninstall
uninstall:
	rm -rf bin/installed

# package
package:
	tar -czf linux_tools.tar.gz .

# clean
clean:
	rm -rf build/*.o bin/* linux_tools.tar.gz

.PHONY: all clean install uninstall debug release package
