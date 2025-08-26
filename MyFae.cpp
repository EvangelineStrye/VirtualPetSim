#include <iostream>
#include "Menus.h"
#include "MyFae.h"

MyFae::MyFae() {
    AdhdStats.at(0) += 100;
    //something to indicate that Fae's learn deception faster
}

void MyFae::checkOn() {
    Menus call;
    std::cout << name + " is trying on clothes from your wardrobe." << std::endl;
    std::cout << name + " cackles." << std::endl;
    call.dialogue("How do I look?"); //maybe there should be a function in the buddy classes to represent buddy's talking...
    std::cout << name + " is looking to be well cared for." << std::endl;
}

void MyFae::printNeedsStats() {
    std::cout << std::endl;
    std::cout << "Needs Stats:" << std::endl;
    std::cout << "Energy: " << NeedsStats.at(0) << "/100" << std::endl;
    std::cout << "Hunger: " << NeedsStats.at(1) << "/100" << std::endl;
    std::cout << "Hygiene: " << NeedsStats.at(2) << "/100" << std::endl;
    std::cout << "Fun: " << NeedsStats.at(3) << "/100" << std::endl;
    std::cout << "Magic: " << NeedsStats.at(4) << "/100" << std::endl;
}

void MyFae::needsDecay() { //decays the needs by 1 month
    //DEFAULT DECAY RATES
    //Energy, Hunger, Hygiene, Fun, and Magic (magic needs to be replenished by acquiring fairy dust)
    //high     mid    lowest   highest   low
    //0.08     0.06     0.02      0.1    0.04
    
    NeedsStats[0] = NeedsStats[0] - (0.08 * NeedsStats[0]);
    NeedsStats[1] = NeedsStats[1] - (0.06 * NeedsStats[1]);
    NeedsStats[2] = NeedsStats[2] - (0.02 * NeedsStats[2]);
    NeedsStats[3] = NeedsStats[3] - (0.1 * NeedsStats[3]);
    NeedsStats[4] = NeedsStats[4] - (0.04 * NeedsStats[4]);
}