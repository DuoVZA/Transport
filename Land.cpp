#include "Land.h"
#include <iostream>
#include <string>
using namespace std;

Land::Land()
{
	wheels_count = 0;
	diameter = 0.0;
	engine_type = "";
}

Land::Land(string n, string p, string m, string c, string s, int y, bool sf, int wc, double d, string et):Transport(n, p, m, c, s, y, sf)
{
	wheels_count = wc;
	diameter = d;
	engine_type = et;
}

void Land::Print()
{
	Transport::Print();
	cout << "Wheel's count: " << wheels_count << endl;
	cout << "Wheel's diameter: " << diameter << endl;
	cout << "Engine type: " << engine_type << endl;
}


