#include "queen_attack.h"

attack_status_t can_attack(position_t q1, position_t q2) {
	if (q1.row == q2.row && q1.column == q2.column) {
		return INVALID_POSITION;
	}

	if (q1.row >= 8 || q1.column >= 8 || q2.row >= 8 || q2.column >= 8) {
		return INVALID_POSITION;
	}

	if (q1.row == q2.row || q1.column == q2.column) {
		return CAN_ATTACK;
	}

	if (q1.row + q1.column == q2.row + q2.column) {
		return CAN_ATTACK;
	}

	if (q1.row - q1.column == q2.row - q2.column) {
		return CAN_ATTACK;
	}

	return CAN_NOT_ATTACK;
}
