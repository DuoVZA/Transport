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
	void SetWings(double n)
	{
		wings = n;
	}
	double GetWings()
	{
		return wings;
	}
	void SetPower(long n)
	{
		engine_power = n;
	}
	long GetPower()
	{
		return engine_power;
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
	void SetLong(double n)
	{
		long_ = n;
	}
	double GetLong()
	{
		return long_;
	}
	void SetWaterline(double n)
	{
		waterline = n;
	}
	double GetWaterline()
	{
		return waterline;
	}
	void SetVint(int n)
	{
		vints_count = n;
	}
	int GetVint()
	{
		return vints_count;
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
	void SetDiameter(double n)
	{
		diameter = n;
	}
	double GetDiameter()
	{
		return diameter;
	}
	void SetWeigth(double n)
	{
		weigth = n;
	}
	double GetWeigth()
	{
		return weigth;
	}
};

class Car : public Transport
{
	int power;
	string engine_type;
	string paliv_type;
public:
	Car()
	{
		power = 0;
		engine_type = "none";
		paliv_type = "none";
	}
	Car(string c, string n, int a, int ms, double m, int pC, int w, string ep, string pt)
	{
		power = w;
		engine_type = ep;
		paliv_type = pt;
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
		cout << "Engine power: " << power << "\nEngine type: " << engine_type << "\nPaliv type: " << paliv_type << endl;
	}
	void SetPower(int n)
	{
		power = n;
	}
	int GetPower()
	{
		return power;
	}
	void SetEngine(string n)
	{
		engine_type = n;
	}
	string GetEngine()
	{
		return engine_type;
	}
	void SetPaliv(string n)
	{
		paliv_type = n;
	}
	string GetPaliv()
	{
		return paliv_type;
	}
};

class Bicycle : public Transport
{
	double diameter;
	string korpus_type;
public:
	Bicycle()
	{
		diameter = 0;
		korpus_type = "none";
	}
	Bicycle(string c, string n, int a, int ms, double m, int pC, double w, string ep)
	{
		diameter = w;
		korpus_type = ep;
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
		cout << "Ram type: " << korpus_type << "\nWheel's diameter: " << diameter << endl;
	}
	void SetDiameter(double n)
	{
		diameter = n;
	}
	double GetDiameter()
	{
		return diameter;
	}
	void SetKorpus(string n)
	{
		korpus_type = n;
	}
	string GetKorpus()
	{
		return korpus_type;
	}
};

class Tank : public Transport
{
	string country;
	double track_length;
	string shoot;
public:
	Tank()
	{
		country = "none";
		track_length = 0;
		shoot = "none";
	}
	Tank(string c, string n, int a, int ms, double m, int pC, double w, string ep, string pt)
	{
		track_length = w;
		shoot = ep;
		country = pt;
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
		cout << "Shoot power: " << shoot << "\nWheel's diameter: " << track_length << "\nCountry: " << country << endl;
	}
	void SetCountry(string n)
	{
		country = n;
	}
	string GetCountry()
	{
		return country;
	}
	void SetTrackLength(double n)
	{
		track_length = n;
	}
	double GetTrackLength()
	{
		return track_length;
	}
	void SetShoot(string n)
	{
		shoot = n;
	}
	string GetShoot()
	{
		return shoot;
	}
};

int main()
{
	Plane obj1("Plane", "Fast", 1976, 370, 3.3, 2, 15.5, 3500);
	Ship obj2("Ship", "Deep", 1860, 15.6, 10.4, 2, 120.0, 4.5, 4);
	Truck obj3("Truck", "Strong", 1976, 370, 3.3, 2, 15.5, 3.6);
	Car obj4("Car", "Light", 1850, 200, 2, 6, 120.0, "V5", "Disel");
	Bicycle obj5("Bicycle", "Easy", 2025, 150, 0.01, 1, 24.4, "Ram Unicorn");
	Tank obj6("Tank", "Hard", 1997, 135, 3, 7, 5.5, "Hard", "Ukraine");
	obj1.Print();
	obj2.Print();
	obj3.Print();
	obj4.Print();
	obj5.Print();
	obj6.Print();
}