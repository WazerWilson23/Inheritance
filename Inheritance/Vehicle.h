#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>
#include <iostream>

using namespace std;

class Vehicle {
public:
	int yearBuilt;
	string manufacturer;



		Vehicle(int yearBuiltIn, string manufacturerIn);

	int getYearBuilt();
	
	void setYearBuilt(int yearBuiltIn);
	string getManufacturer();

	void setManufacturer(string manufacturerIn);

	void displayInfo();


	
};


#endif VEHICLE_H
