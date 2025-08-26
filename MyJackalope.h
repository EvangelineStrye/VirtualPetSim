#pragma once
#include "MyBuddy.h"

class MyJackalope : public MyBuddy{
private:

public:
	MyJackalope();
	void checkOn() override;
	void printNeedsStats() override;
	void needsDecay() override;

};