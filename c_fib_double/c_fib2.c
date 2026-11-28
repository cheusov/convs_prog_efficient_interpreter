#include <stdio.h>

static double fib(double n) {
	if (n <= 1)
		return n;
	else
		return fib(n - 1) + fib(n - 2);
}

int main(int argc, char** argv) {
	printf("%g\n", fib(42));
	return 0;
}
