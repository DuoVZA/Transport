#pragma once
#include "Land.h"

class Car : public Land
{
    string body_type;
    int doors_count;

public:
    Car();
    Car(string n, string p, string m, string c, string s, int y, bool sf, int wc, double d, string et, string bt, int dc);

    void Print();
};