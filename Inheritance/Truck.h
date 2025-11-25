#pragma once
#include "Vehicle.h"
#include "Car.h"

class Truck : public Vehicle {
private:
	int towingCapacity;
	
public:

	Truck(int yearBuiltin, string manufacturerIn, int towingCapacityIn);
	int getTowingCapacity();
	void setTowingCapacity(int towingCapacityIn);
	void displayInfo();


};


