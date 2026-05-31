#include "statika.h"
#include <iostream>

int main()
{
	double soil{ getBearingCapacity() };
	
	double area{ calculateArea() };
	
	double load{ getTotalLoad(area) };
	
	std::cout << '\n' << "--- STRUCTURAL & GEOTECHNICAL REPORT ---" << '\n';
	
	std::cout << "Foundation Area: " << area << " m2." << '\n';
	
	std::cout << "House Pressure on Soil: " << load << " kPa." << '\n';
	
	std::cout << "Soil Bearing Capacity: " << soil << " kPa." << '\n' << '\n';

	if (isStructureSafe(soil, load))
	{
		std::cout << "[STATUS] Structure is safe." << '\n' << "[OK] Project approved. Soil has sufficient load-bearing reserve.";
	}
	else 
	{
		std::cout << "[STATUS] Structure in UNSAFE!" << '\n' << "[WARNING] Risk of excessive foundation settlement. Ground improvement required.";
	}
	
	std::cout << '\n';
		
}