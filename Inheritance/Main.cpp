//Austin Wilson
//CIS 1202
//11-24-2025
//Inheritance


#include <iostream>
#include <string>
#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"

using namespace std;

int main() {

	Vehicle v = Vehicle(1999, "Ford Motor Company");
	v.displayInfo();

	Car c = Car(2009, "Volkswagon", 5);
	c.displayInfo();
	cout << endl;
	Truck t = Truck(2019, "GM", 9000);
	t.displayInfo();


	return 0;
}