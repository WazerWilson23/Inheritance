#pragma once
#include "Vehicle.h"

class Car : public Vehicle {
private:
	int numDoors;

public:

	Car(int yearBuiltIn, string manufacturerIn, int numDoorsIn);

	int getNumDoors();


	

	void setNumDoors(int numDoorsIn);

	void displayInfo();


};



