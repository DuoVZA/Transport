#include "Transport.h"
#include <iostream>
#include <string>
using namespace std;

Transport::Transport()
{
	name = "";
	purpose = "";
	movement = "";
	construction = "";
	structure = "";
	year = 0;
	safety = false;
}

Transport::Transport(string n, string p, string m, string c, string s, int y, bool sf)
{
	name = n;
	purpose = p;
	movement = m;
	construction = c;
	structure = s;
	year = y;
	safety = sf;
}

void Transport::Print()
{
	cout << "Name: " << name << endl;
	cout << "Year: " << year << endl;
	cout << "Purpose: " << purpose << endl;
	cout << "Movement: " << movement << endl;
	cout << "Construction: " << construction << endl;
	cout << "Structure: " << structure << endl;
	cout << "Safety: " << safety << endl;
}

void Transport::InMove()
{
	cout << "Unknown transport" << endl;
}
