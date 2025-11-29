#pragma once
#include "Water.h"

class MotorShip : public Water
{
    int passenger_capacity;
    int decks_count;

public:
    MotorShip();
    MotorShip(string n, string p, string m, string c, string s, int y, bool sf, string t, int tp, int pass, int decks);

    void Print();
};

