#pragma once
#include "Air.h"

class Airship:public Air
{
	double volume;
	string gas_type;
public:
	Airship();
	Airship(string n, string p, string m, string c, string s, int y, bool sf, string et, int ec, int ma, double v, string gt);
	void Print();
};

