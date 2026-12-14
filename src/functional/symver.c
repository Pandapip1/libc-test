#include "test.h"

int foo_v1(void);
int foo_v3(void);
__asm__(".symver foo_v1, foo@V1");
__asm__(".symver foo_v3, foo@V3");

#define T(f,w) ((r=(f)) == (w) || (t_error("%s returned %d, want %d\n", #f, r, w),0))

int main()
{
	int r;

	T(foo_v1(), 1);
	T(foo_v3(), 3);
	return t_status;
}
