#include <dlfcn.h>
#include <string.h>
#include "test.h"

int main(int argc, char *argv[])
{
	void *h;
	char *s;
	char buf[512];

	if (!t_pathrel(buf, sizeof buf, argv[0], "symver_verneed_dso.so")) {
		t_error("failed to obtain relative path to symver_verneed_dso.so\n");
		return 1;
	}
	h = dlopen(buf, RTLD_NOW|RTLD_LOCAL);
	if (h) {
		t_error("dlopen %s succeeded, want version V4 not found\n", buf);
		return t_status;
	}
	s = dlerror();
	if (!s || !strstr(s, "`V4' not found"))
		t_error("dlopen %s failed with %s, want version V4 not found\n",
			buf, s ? s : "(null)");
	return t_status;
}
