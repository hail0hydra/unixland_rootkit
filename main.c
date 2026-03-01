#include <unistd.h>
#include <stdlib.h>
#include <dlfcn.h>
#include <string.h>


ssize_t write(int fildes, const void *buf, size_t nbyte){

	ssize_t (*old_write)(int, const void*, size_t);

	ssize_t result;


	old_write = dlsym(RTLD_NEXT,"write");



}
