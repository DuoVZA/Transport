#include "Airship.h"

Airship::Airship()
{
	volume = 0.0;
	gas_type = "";
}

Airship::Airship(string n, string p, string m, string c, string s, int y, bool sf, string et, int ec, int ma, double v, string gt) :Air(n, p, m, c, s, y, sf, et, ec, ma)
{
	volume = v;
	gas_type = gt;
}

void Airship::Print()
{
	Air::Print();
	cout << "Volume: " << volume << endl;
	cout << "Gas type: " << gas_type << endl;
}
