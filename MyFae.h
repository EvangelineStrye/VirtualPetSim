#pragma once
#include "MyBuddy.h"

class MyFae : public MyBuddy{
private:

public:
	MyFae();
	void checkOn() override;
	void printNeedsStats() override;
	void needsDecay() override;
};