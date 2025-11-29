#include "Horse_drawn.h"
#include <iostream>
using namespace std;

Horse_drawn::Horse_drawn() : Land()
{
    horses_count = 0;
    purpose = "";
}

Horse_drawn::Horse_drawn(string n, string p, string m, string c, string s, int y, bool sf, int wc, double d, string et, int hc, string pur): Land(n, p, m, c, s, y, sf, wc, d, et)
{
    horses_count = hc;
    purpose = pur;
}

void Horse_drawn::Print()
{
    Land::Print(); 
    cout << "Horses: " << horses_count << endl;
    cout << "Purpose: " << purpose << endl;
}