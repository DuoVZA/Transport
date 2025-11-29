#pragma once
#include <iostream>
#include <string>
#include "Transport.h"
using namespace std;
class Air :public Transport
{
protected:
	string engine_type;
	int engines_count; 
	int max_altitude;  
public:
	Air();
	Air(string n, string p, string m, string c, string s, int y, bool sf, string et, int ec, int ma);
	virtual void Print();
};

