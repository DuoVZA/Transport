#include <iostream>
#include <string>
#include "Transport.h"
#include "Land.h"
#include "Car.h"
#include "Horse_drawn.h"
#include "Train.h"
#include "Water.h"
#include "Tanker.h"
#include "Boat.h"
#include "Motor_boat.h"
#include "Air.h"
#include "Plane.h"
#include "Helicopter.h"
#include "Airship.h"
using namespace std;

int main()
{
	Transport* transport = nullptr;
	int choice = 0;

	cout << "What you want?: "
		<< "\n1. Land;"
		<< "\n2. Water;"
		<< "\n3. Air;"
		<< "\nChoice -> ";
	cin >> choice;

	switch (choice)
	{
		case 1:
		{
			transport = new Land;
			cout << "What you want?: "
				<< "\n1. Car;"
				<< "\n2. Horse-drawn;"
				<< "\n3. Train;"
				<< "\nChoice -> ";
			cin >> choice;
			switch (choice)
			{
			case 1:
				transport = new Car;
				break;
			case 2:
				transport = new Horse_drawn;
				break;
			case 3:
				transport = new Train;
				break;
			default:
				break;
			}
			break;
		}
		case 2:
		{
			transport = new Water;
			cout << "What you want?: "
				<< "\n1. Tanker;"
				<< "\n2. Boat;"
				<< "\n3. Motor ship;"
				<< "\nChoice -> ";
			cin >> choice;
			switch (choice)
			{
			case 1:
				transport = new Tanker;
				break;
			case 2:
				transport = new Boat;
				break;
			case 3:
				transport = new MotorShip;
				break;
			default:
				break;
			}
			break;
		}
		case 3:
		{
			transport = new Air;
			cout << "What you want?: "
				<< "\n1. Plane;"
				<< "\n2. Helicopter;"
				<< "\n3. Airship;"
				<< "\nChoice -> ";
			cin >> choice;
			switch (choice)
			{
			case 1:
				transport = new Plane;
				break;
			case 2:
				transport = new Helicopter;
				break;
			case 3:
				transport = new Airship;
				break;
			default:
				break;
			}
			break;
		}
		case 0:
			cout << "Exiting..." << endl;
			break;
		default:
			break;
	}
	transport->Print();
	delete transport;
}