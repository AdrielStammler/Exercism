#include "queen_attack.h"
#include <stdlib.h>

attack_status_t can_attack(position_t q1, position_t q2) {
	if ((q1.row == q2.row && q1.column == q2.column) || q1.row >= 8 || q1.column >= 8 || q2.row >= 8 || q2.column >= 8) {
		return INVALID_POSITION;
	}

	uint8_t dr = abs((int) q1.row - (int) q2.row);
	uint8_t dc = abs((int) q1.column - (int) q2.column);

	if (dr == 0 || dc == 0 || dr == dc) {
		return CAN_ATTACK;
	}

	return CAN_NOT_ATTACK;
}
