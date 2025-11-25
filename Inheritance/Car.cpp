#include "Car.h"

Car::Car(int yearBuiltIn, string manufacturerIn, int numDoorsIn) : Vehicle(yearBuiltIn,manufacturerIn) {
	numDoors = numDoorsIn;
}

int Car:: getNumDoors() {
	return numDoors;
}




void Car::setNumDoors(int numDoorsIn) {
	numDoors = numDoorsIn;
}

void Car:: displayInfo() {
	Vehicle:: displayInfo();
	cout << " Number of Doors: " << numDoors << endl;
}