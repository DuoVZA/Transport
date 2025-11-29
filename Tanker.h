#pragma once
#include "Water.h"

class Tanker: public Water
{
	string cargo_type;
	int capacity;
public:
    Tanker();
    Tanker(string n, string p, string m, string c, string s, int y, bool sf, string t, int tp, string ct, int cap);

    void Print();
};

