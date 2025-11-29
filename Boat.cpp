#include "Boat.h"

Boat::Boat()
{
    seats = 0;
    has_motor = false;
}

Boat::Boat(string n, string p, string m, string c, string s, int y, bool sf, string t, int tp, int s_count, bool motor) : Water(n, p, m, c, s, y, sf, t, tp)
{
    seats = s_count;
    has_motor = motor;
}

void Boat::Print()
{
    Water::Print();
    cout << "Seats: " << seats << endl;
    cout << "Has motor: " << (has_motor ? "Yes" : "No (rowing)") << endl;
}
