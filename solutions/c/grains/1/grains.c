#include "grains.h"
#include <math.h>

uint64_t square(uint8_t index) {
	// Off by one because starts on index 1 not 0
	return exp2(index - 1);
}

// The sum of all squares = the sum of the next square - 1
// Because in binary 111 = 7 && 1000 = 8
uint64_t total(void) {
	return square(65) - 1;
}
