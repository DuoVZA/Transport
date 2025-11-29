#pragma once
#include "Air.h"

class Helicopter : public Air
{
	int rotors_count;
	bool has_tail_rotor;
public:
	Helicopter();
	Helicopter(string n, string p, string m, string c, string s, int y, bool sf, string et, int ec, int ma, int rc, bool htr);
	void Print();
};

