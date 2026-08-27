// commit 39dfd58417ef642307d90306e1c7e50aaec5a35c 2015-03-20
// backslash followed by high byte should be parsed as a normal sequence
#include <locale.h>
#include <regex.h>
#include "test.h"

int main(void)
{
	char buf[200];
	regex_t r;
	int n;

	/* The assertion is meaningful only when the requested multibyte
	 * locale exists.  POSIX permits setlocale() to reject it. */
	if (!setlocale(LC_CTYPE, "C.UTF-8"))
		return 0;

	// illegal sequence (not U+00FC)
	n = regcomp(&r, "\\\xfc", 0);
	if (n != REG_BADPAT) {
		regerror(n, &r, buf, sizeof buf);
		t_error("regcomp(\\\\\\xfc) returned %d (%s) wanted REG_BADPAT\n", n, buf);
	}

	return t_status;
}
