#pragma once
#include "MyBuddy.h"

class MyVoid : public MyBuddy{
private:

public:
	MyVoid();
	void checkOn() override;
	void printNeedsStats() override;
	void needsDecay() override;

};