#include "Tanker.h"
#include <iostream>

Tanker::Tanker()
{
    cargo_type = "";
    capacity = 0;
}

Tanker::Tanker(string n, string p, string m, string c, string s, int y, bool sf, string t, int tp, string ct, int cap): Water(n, p, m, c, s, y, sf, t, tp)
{
    cargo_type = ct;
    capacity = cap;
}

void Tanker::Print()
{
    Water::Print();
    cout << "Cargo type: " << cargo_type << endl;
    cout << "Capacity: " << capacity << " tons" << endl;
}
