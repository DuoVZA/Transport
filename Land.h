#pragma once
#include <iostream>
#include <string>
#include "Transport.h"
using namespace std;
class Land:public Transport
{
protected:
	int wheels_count;
	double diameter;
	string engine_type;
public:
	Land();
	Land(string n, string p, string m, string c, string s, int y, bool sf, int wc, double d, string et);
	virtual void Print();
};

