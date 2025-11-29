#include "Helicopter.h"

Helicopter::Helicopter()
{
	rotors_count = 0;
	has_tail_rotor = false;
}

Helicopter::Helicopter(string n, string p, string m, string c, string s, int y, bool sf, string et, int ec, int ma, int rc, bool htr):Air(n,p,m,c,s,y,sf,et,ec,ma)
{
	rotors_count = rc;
	has_tail_rotor = htr;
}

void Helicopter::Print()
{
	Air::Print();
	cout << "Rotors count: " << rotors_count << endl;
	cout << "Has tail rotor? -> " << has_tail_rotor << endl;
}
