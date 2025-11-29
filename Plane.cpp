#include "Plane.h"

Plane::Plane()
{
	wingspan = 0;
	wing_type = "";
}

Plane::Plane(string n, string p, string m, string c, string s, int y, bool sf, string et, int ec, int ma, int ws, string wt): Air(n,p,m,c,s,y,sf,et,ec,ma)
{
	wingspan = ws;
	wing_type = wt;
}

void Plane::Print()
{
	Air::Print();
	cout << "Wingspan: " << wingspan << " m\n";
	cout << "Wing's type: " << wing_type << endl;
}
