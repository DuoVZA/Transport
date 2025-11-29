#include "Air.h"
#include <iostream>
#include <string>
using namespace std;

Air::Air()
{
	engine_type = "";
	engines_count = 0;
	max_altitude = 0;
}

Air::Air(string n, string p, string m, string c, string s, int y, bool sf, string et, int ec, int ma) :Transport(n, p, m, c, s, y, sf)
{
	engine_type = et;
	engines_count = ec;
	max_altitude = ma;
}

void Air::Print()
{
	Transport::Print();
	cout << "Engine type: " << engine_type << endl;
	cout << "Engines count: " << engines_count << endl;
	cout << "Max altitude: " << max_altitude << " m" << endl;
}


