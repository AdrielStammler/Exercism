#include "resistor_color_duo.h"

uint16_t color_code(resistor_band_t colors[]) {
	uint8_t first = (uint8_t) colors[0];
	uint8_t second = (uint8_t) colors[1];
	return first * 10 + second;
}
