#include <iostream>
#include "Menus.h"
#include "MyJackalope.h"

MyJackalope::MyJackalope() {
	AdhdStats.at(2) += 100;
}

void MyJackalope::checkOn() {
	Menus call;
	std::cout << name << " is hopping on your work desk excitedly." << std::endl;
	std::cout << name << " squeaks at you." << std::endl;
	call.dialogue("Squeak!");
	std::cout << name + " is looking to be well cared for." << std::endl;
	needsDecay();
}

void MyJackalope::printNeedsStats() {
	std::cout << std::endl;
	std::cout << "Needs Stats:" << std::endl;
	std::cout << "Energy: " << NeedsStats.at(0) << "/100" << std::endl;
	std::cout << "Hunger: " << NeedsStats.at(1) << "/100" << std::endl;
	std::cout << "Hygiene: " << NeedsStats.at(2) << "/100" << std::endl;
	std::cout << "Fun: " << NeedsStats.at(3) << "/100" << std::endl;
	std::cout << "Affection: " << NeedsStats.at(4) << "/100" << std::endl;
}

void MyJackalope::needsDecay() {
	//DEFAULT DECAY RATES
	//Energy, Hunger, Hygiene, Fun, and Affection (needs love from their owner, or other sources)
	//lowest  mid      low   high      highest
	//0.02    0.06     0.04   0.08      0.1

	NeedsStats[0] = NeedsStats[0] - (0.02 * NeedsStats[0]);
	NeedsStats[1] = NeedsStats[1] - (0.06 * NeedsStats[1]);
	NeedsStats[2] = NeedsStats[2] - (0.04 * NeedsStats[2]);
	NeedsStats[3] = NeedsStats[3] - (0.08 * NeedsStats[3]);
	NeedsStats[4] = NeedsStats[4] - (0.1 * NeedsStats[4]);
}
