#pragma once
#include "Land.h"

class Horse_drawn : public Land
{
    int horses_count;
    string purpose;

public:
    Horse_drawn();
    Horse_drawn(string n, string p, string m, string c, string s, int y, bool sf, int wc, double d, string et, int hc, string pur);

    void Print();
};