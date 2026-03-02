.PHONY: all sneaky objects pwnam readdir clean

all: sneaky pwnam readdir

sneaky: hook_getpwnam.o hook_readdir.o
	gcc -shared hook_getpwnam.o hook_readdir.o -o libsneaky.so

hook_getpwnam.o: hook_getpwnam.c
	gcc -c hook_getpwnam.c -fPIC

hook_readdir.o: hook_readdir.c
	gcc -c hook_readdir.c -fPIC

pwnam: hook_getpwnam.o
	gcc -shared -fPIC hook_getpwnam.o -o libgetpwnamhook.so -ldl

readdir: hook_readdir.o
	gcc -shared -fPIC hook_readdir.o -o libreaddirhook.so -ldl

clean:
	rm -f *.so *.o
