#pragma once
#include <iostream>
#include <string>
using namespace std;

class Transport
{
private:
	string name;
	string purpose;
	string movement;
	string construction;
	string structure;
	int year;
	bool safety;
public:
	Transport();
	Transport(string n, string p, string m, string c, string s, int y, bool sf);
	virtual void Print();
	virtual void InMove();
};

