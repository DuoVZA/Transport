#pragma once
#include <iostream>
#include <string>
#include "Transport.h"
using namespace std;

class Water :public Transport
{
protected:
	string turbine;
	int turbin_power;
public:
	Water();
	Water(string n, string p, string m, string c, string s, int y, bool sf, string t, int tp);
	virtual void Print();
};

