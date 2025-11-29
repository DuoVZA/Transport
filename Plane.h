#pragma once
#include "Air.h"

class Plane:public Air
{
    int wingspan;
    string wing_type;
public:
    Plane();
    Plane(string n, string p, string m, string c, string s, int y, bool sf, string et, int ec, int ma, int ws, string wt);
    void Print();
};

