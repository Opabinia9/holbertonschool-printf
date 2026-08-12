#include "main.h"

int g_repeat = 1;

ssize_t rwrite(int fildes, const void *buf, size_t nbyte) {
	int ret = 0;
	while (g_repeat > 0) {
		ret += write(fildes, buf, nbyte);
		g_repeat--;
	}
	g_repeat = 1;
	return ret;
}

int prntR(flag *flager, va_list varg) {
	int d = va_arg(varg, int);
	g_repeat = d;

	return (0);
}

