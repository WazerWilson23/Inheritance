#include "Truck.h"
#include "Car.h"
#include <iostream>

using namespace std;

Truck::Truck(int yearBuiltIn, string manufacturerIn, int towingCapacityIn) : Vehicle(yearBuiltIn, manufacturerIn) {
	towingCapacity = towingCapacityIn;
}

int Truck::getTowingCapacity() {
	return towingCapacity;
}
void Truck::setTowingCapacity(int towingCapacityIn) {
	towingCapacity = towingCapacityIn;
}
void Truck::displayInfo() {
	Vehicle::displayInfo();
	cout << " Towing Capacity: " << towingCapacity << endl;
}