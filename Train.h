#pragma once
#include "Land.h"

class Train : public Land
{
    int wagons_count;
    string locomotive_type;

public:
    Train();
    Train(string n, string p, string m, string c, string s, int y, bool sf, int wc, double d, string et, int vc, string lt);

    void Print();
};

