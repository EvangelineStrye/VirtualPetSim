#pragma once
#include <vector>
#include "Menus.h"

class MyBuddy;

class Events{
private:
    std::string playerName; //placed in events.h as it will primarily be referred to in events
    std::vector<int> quizAnswers;
public:
    //getter for quizAnswers. Setter not necessary since it wont be set again after initialization
    std::vector<int> getQuizAnswers();
    void quiz(); //personality quiz at the games start
    MyBuddy* intro(); //introduction "cutscene"

};