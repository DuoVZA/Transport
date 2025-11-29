#include "Water.h"
#include <iostream>
#include <string>
using namespace std;

Water::Water()
{
	turbine = "";
	turbin_power = 0;
}

Water::Water(string n, string p, string m, string c, string s, int y, bool sf, string t, int tp) :Transport(n, p, m, c, s, y, sf)
{
	turbine = t;
	turbin_power = tp;
}

void Water::Print()
{
	Transport::Print();
	cout << "Turbine: " << turbine << endl;
	cout << "Turbine power: " << turbin_power << endl;
}

