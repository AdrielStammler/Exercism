#include "collatz_conjecture.h"

int steps(int start) {
	if (start <= 0) return -1;
	int n = start;
	int step = 0;
	while (n != 1) {
		n = n % 2 == 0 ? n / 2 : n * 3 + 1;
		step++;
	}
	return step;
}
