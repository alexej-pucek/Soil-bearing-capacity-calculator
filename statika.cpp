#include "statika.h"
#include <iostream>

double getBearingCapacity()
{
	std::cout << "Enter soil bearing capacity in kPa (e.g. 150): ";
	
	double bearingCapacity{};
	std::cin >> bearingCapacity;
	
	return bearingCapacity; //return the soil bearing capacity
}

double calculateArea()
{
	std::cout << "Enter the foundation lenght in meters: ";
	
	double lenght{};
	std::cin >> lenght;
	
	std::cout << "Enter the foundation width in meters: ";
	
	double width;
	std::cin >> width;

	return lenght * width; //return the area of the foundation
}

double getTotalLoad(double area)
{
	std::cout << "Enter total weight of the building in tons: ";

	double load;
	std::cin >> load;

	return (load * 9.81) / area; // return the pressure, the building is making to the ground
}

bool isStructureSafe(double soilCapacity, double housePressure)
{
	if (soilCapacity > housePressure)
	{	
		return true;
	}
	else
	{
		return false;
	}
}