#include <iostream>
#include "Menus.h"
#include "MyOfficeWorker.h"

MyOfficeWorker::MyOfficeWorker() {
	AdhdStats.at(1) += 100;
}

void MyOfficeWorker::checkOn() {
	Menus call;
	std::cout << name << " is typing away at your computer." << std::endl;
	std::cout << name << " doesn't look up from the computer." << std::endl;
	call.dialogue("I've still got a few hours left on the clock.");
	std::cout << name + " sighs." << std::endl;
	call.dialogue("Thank God it's friday...");
	std::cout << "It's definitely Tuesday but " + name + " is looking to be well cared for anyway." << std::endl;
	needsDecay();

}

void MyOfficeWorker::printNeedsStats() {
	std::cout << std::endl;
	std::cout << "Needs Stats:" << std::endl;
	std::cout << "Energy: " << NeedsStats.at(0) << "/100" << std::endl;
	std::cout << "Hunger: " << NeedsStats.at(1) << "/100" << std::endl;
	std::cout << "Hygiene: " << NeedsStats.at(2) << "/100" << std::endl;
	std::cout << "Fun: " << NeedsStats.at(3) << "/100" << std::endl;
	std::cout << "Income: " << NeedsStats.at(4) << "/100" << std::endl;
}

void MyOfficeWorker::needsDecay() {
	//DEFAULT DECAY RATES
	//Energy, Hunger, Hygiene, Fun, and Income (need to have a lot of steady money to keep this stat up)
	//lowest  high    highest  low      mid
	//0.02    0.08     0.1   0.04      0.06

	NeedsStats[0] = NeedsStats[0] - (0.02 * NeedsStats[0]);
	NeedsStats[1] = NeedsStats[1] - (0.08 * NeedsStats[1]);
	NeedsStats[2] = NeedsStats[2] - (0.1 * NeedsStats[2]);
	NeedsStats[3] = NeedsStats[3] - (0.04 * NeedsStats[3]);
	NeedsStats[4] = NeedsStats[4] - (0.06 * NeedsStats[4]);
}