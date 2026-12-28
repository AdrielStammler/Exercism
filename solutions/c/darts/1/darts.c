#include "darts.h"
#include <stdint.h>

uint8_t score(coordinate_t pos) {
	float dsqr = pos.x * pos.x + pos.y * pos.y;
	if (dsqr <= 1) return 10;
	if (dsqr <= 25) return 5;
	return dsqr <= 100 ? 1 : 0; 
}
