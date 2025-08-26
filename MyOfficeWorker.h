#pragma once
#include "MyBuddy.h"

class MyOfficeWorker : public MyBuddy{
private:

public:
	MyOfficeWorker();
	void checkOn() override;
	void printNeedsStats() override;
	void needsDecay() override;

};