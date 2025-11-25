#include <iostream>
#include <string>
#include "Vehicle.h"


Vehicle::Vehicle(int yearBuiltIn, string manufacturerIn) {
	yearBuilt = yearBuiltIn;
	manufacturer = manufacturerIn;
}
int Vehicle::getYearBuilt() {
	return yearBuilt;
}

void Vehicle::setYearBuilt(int yearBuiltIn) {
	yearBuilt = yearBuiltIn;
}

string Vehicle::getManufacturer() {
	return manufacturer;

}
void Vehicle::setManufacturer(string manufacturerIn) {
	manufacturer = manufacturerIn;
}
void Vehicle::displayInfo() {
	cout << "Vehicle Information: " << endl;
	cout << "Manufacturer: " << manufacturer << endl;
	cout << "Year Built: " << yearBuilt << endl << endl;

}