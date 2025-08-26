#include <iostream>
#include "Menus.h"
#include "MyVoid.h"

MyVoid::MyVoid() {
	AdhdStats.at(3) += 100;
}

void MyVoid::checkOn() {
	Menus call;
	std::cout << name << " is looming in the corner, standing at half height (roughly 5 feet)" << std::endl;
	std::cout << name << " stretches up towards the ceiling." << std::endl;
	call.dialogue("fgsyghkjndsgyhb");
	std::cout << name + " is looking to be well cared for." << std::endl;
	needsDecay();
}

void MyVoid::printNeedsStats() {
	std::cout << std::endl;
	std::cout << "Needs Stats:" << std::endl;
	std::cout << "Energy: " << NeedsStats.at(0) << "/100" << std::endl;
	std::cout << "Hunger: " << NeedsStats.at(1) << "/100" << std::endl;
	std::cout << "Hygiene: " << NeedsStats.at(2) << "/100" << std::endl;
	std::cout << "Fun: " << NeedsStats.at(3) << "/100" << std::endl;
	std::cout << "Destruction: " << NeedsStats.at(4) << "/100" << std::endl;
}

void MyVoid::needsDecay() {
	//DEFAULT DECAY RATES
	//Energy, Hunger, Hygiene, Fun, and Destruction (need to destroy something)
	//highest  mid    low   lowest     high
	//0.1    0.06     0.04   0.02      0.08

	NeedsStats[0] = NeedsStats[0] - (0.01 * NeedsStats[0]);
	NeedsStats[1] = NeedsStats[1] - (0.06 * NeedsStats[1]);
	NeedsStats[2] = NeedsStats[2] - (0.04 * NeedsStats[2]);
	NeedsStats[3] = NeedsStats[3] - (0.02 * NeedsStats[3]);
	NeedsStats[4] = NeedsStats[4] - (0.08 * NeedsStats[4]);

}