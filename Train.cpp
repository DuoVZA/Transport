#include "Train.h"

Train::Train()
{
	wagons_count = 0;
	locomotive_type = "";
}

Train::Train(string n, string p, string m, string c, string s, int y, bool sf, int wc, double d, string et, int vc, string lt) : Land(n, p, m, c, s, y, sf, wc, d, et)
{
	wagons_count = vc;
	locomotive_type = lt;
}

void Train::Print()
{
	Land::Print();
	cout << "Wagons count: " << wagons_count << endl;
	cout << "Locomotive type: " << locomotive_type << endl;
}
