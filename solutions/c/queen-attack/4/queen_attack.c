#include "queen_attack.h"
#include <stdlib.h>

attack_status_t can_attack(position_t q1, position_t q2) {
	uint8_t dr = abs((int) q1.row - (int) q2.row);
	uint8_t dc = abs((int) q1.column - (int) q2.column);

	// int == 0 is equivilant to !int because int -> bool is if 0 false else true
	if ((!dr && !dc) || q1.row >= 8 || q1.column >= 8 || q2.row >= 8 || q2.column >= 8) {
		return INVALID_POSITION;
	}

	if (!dr || !dc || dr == dc) {
		return CAN_ATTACK;
	}

	return CAN_NOT_ATTACK;
}
