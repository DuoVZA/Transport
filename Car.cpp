#include "Car.h"
#include <iostream>
using namespace std;

Car::Car() : Land()
{
    body_type = "";
    doors_count = 0;
}

Car::Car(string n, string p, string m, string c, string s, int y, bool sf, int wc, double d, string et, string bt, int dc): Land(n, p, m, c, s, y, sf, wc, d, et)
{
    body_type = bt;
    doors_count = dc;
}

void Car::Print()
{
    Land::Print();
    cout << "Body type: " << body_type << endl;
    cout << "Doors: " << doors_count << endl;
}