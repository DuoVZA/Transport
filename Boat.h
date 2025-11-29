#pragma once
#include "Water.h"
class Boat : public Water
{
	int seats;
	bool has_motor;
public:
	Boat();
	Boat(string n, string p, string m, string c, string s, int y, bool sf, string t, int tp, int s_count, bool motor);

	void Print();
};

