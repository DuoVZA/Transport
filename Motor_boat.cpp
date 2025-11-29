#include "Motor_boat.h"

MotorShip::MotorShip()
{
    passenger_capacity = 0;
    decks_count = 0;
}

MotorShip::MotorShip(string n, string p, string m, string c, string s, int y, bool sf, string t, int tp, int pass, int decks) : Water(n, p, m, c, s, y, sf, t, tp)
{
    passenger_capacity = pass;
    decks_count = decks;
}

void MotorShip::Print()
{
    Water::Print();
    cout << "Passenger capacity: " << passenger_capacity << endl;
    cout << "Decks count: " << decks_count << endl;
}
