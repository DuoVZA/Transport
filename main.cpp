#include <iostream>
#include <string>
using namespace std;

class Transport
{
protected:
	string class_;
	string name;
	int age;
	int max_speed;
	double mass;
	int passengers_count;
public:
	Transport() 
	{
		name = "none";
		age = 0;
		max_speed = 0;
		mass = 0.0;
		passengers_count = 0;
	}
	Transport(string c, string n, int a, int mS, double m, int pC):class_(c), name(n), age(a), max_speed(mS), mass(m), passengers_count(pC) {}

	void SetClass(string n)
	{
		class_ = n;
	}
	string GetClass()
	{
		return class_;
	}

	void SetName(string n)
	{
		name = n;
	}
	string GetName()
	{
		return name;
	}

	void SetAge(int n)
	{
		age = n;
	}
	int GetAge()
	{
		return age;
	}

	void SetSpeed(int n)
	{
		max_speed = n;
	}
	int GetSpeed()
	{
		return max_speed;
	}

	void SetMass(int n)
	{
		mass = n;
	}
	double GetMass()
	{
		return mass;
	}

	void SetPassengers(int n)
	{
		passengers_count = n;
	}
	int GetPassengers()
	{
		return passengers_count;
	}

	void Print()
	{
		cout << "---------------------------------------" << endl;
		cout << "\tClass: " << class_ << "\nName: " << name << "\tAge: " << age << "\nMax speed: " << max_speed << "\nMass: " << mass << "\nPassengers: " << passengers_count << endl;
	}
};

class Plane: public Transport
{
	double wings;
	long engine_power;
public:
	Plane()
	{
		wings = 0.0;
		engine_power = 0;
	}
	Plane(string c, string n, int a, int ms, double m, int pC, double w, long ep)
	{
		wings = w;
		engine_power = ep;
		class_ = c;
		name = n;
		age = a;
		max_speed = ms;
		mass = m;
		passengers_count = pC;
	}
	void Print()
	{
		Transport::Print();
		cout << "Wings: " << wings << "\nEngine power: " << engine_power << "W" << endl;
	}

};

class Ship : public Transport
{
	double long_;
	double waterline;
	int vints_count;
public:
	Ship()
	{
		long_ = 0.0;
		waterline = 0.0;
		vints_count = 0;
	}
	Ship(string c, string n, int a, int ms, double m, int pC, double w, double ep, int vC)
	{
		long_ = w;
		waterline = ep;
		vints_count = vC;
		class_ = c;
		name = n;
		age = a;
		max_speed = ms;
		mass = m;
		passengers_count = pC;
	}
	void Print()
	{
		Transport::Print();
		cout << "Long: " << long_ << "\nWaterline: " << waterline << "\nVints count: " << vints_count << endl;
	}
};

class Truck : public Transport
{
	double diameter;
	double weigth;
public:
	Truck()
	{
		diameter = 0.0;
		weigth = 0.0;
	}
	Truck(string c, string n, int a, int ms, double m, int pC, double w, double ep)
	{
		diameter = w;
		weigth = ep;
		class_ = c;
		name = n;
		age = a;
		max_speed = ms;
		mass = m;
		passengers_count = pC;
	}
	void Print()
	{
		Transport::Print();
		cout << "Wheel's diameter: " << diameter << "\nMax weigth: " << weigth << endl;
	}
};

int main()
{
	Plane obj1("Plane", "Fast", 1976, 370, 3.3, 2, 15.5, 3500);
	Ship obj2("Ship", "Deep", 1860, 15.6, 10.4, 2, 120.0, 4.5, 4);
	Truck obj3("Truck", "Strong", 1976, 370, 3.3, 2, 15.5, 3.6);
	obj1.Print();
	obj2.Print();
	obj3.Print();
}