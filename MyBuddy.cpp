#include "MyBuddy.h"
#include "Events.h"
#include <iostream>
#include <vector>
#include <string>

//public
MyBuddy::MyBuddy(){
    //set adhd stats
    Events quizResults;
    std::vector<int> quizAnswers = quizResults.getQuizAnswers();
    setAdhdStats(quizAnswers);
    //set skill stats
    SkillStats = {0,0,0,0}; //skill stats (Organization, Deception, Endurance, Agility)

    //sets needs stats
    NeedsStats = {100,100,100,100,100}; //Energy, Hunger, Hygiene, Fun, and *wild card*
    
    //set type
    type = setType();
    
    //set name
    name = "Chihiro"; //george by default, ideally user will be able to input this value
    
}

void MyBuddy::setName(std::string name) {
    this->name = name;
}

std::string MyBuddy::getName() {
    return name;
}

void MyBuddy::setAdhdStats(std::vector<int> &quizAnswers){
    std::vector<int> aAnswers = {1,1,3,4,3,1,1,2,4,3}; //all answers for attention
    std::vector<int> defAnswers = {3,2,4,2,4,3,2,3,1,2}; //all answers for deficit
    std::vector<int> hAnswers = {2,4,1,1,1,2,4,1,2,1}; //all answers for hyperactive
    std::vector<int> disAnswers = {4,3,2,3,2,4,3,4,3,4}; //all answers for disorder
    int attention = 0;
    int deficit = 0;
    int hyperactive = 0;
    int disorder = 0;
    
    for (int i = 0; i < quizAnswers.size(); i++){
        if (quizAnswers[i] == aAnswers[i]){ //if the user answer was the same as the correct attention answer
            attention += 10; //add ten points to the attention stat
        }
        else if (quizAnswers[i] == defAnswers[i]){//if the user answer was the same as the correct deficit answer
            deficit += 10; //add ten points to the deficit stat
        }
        else if (quizAnswers[i] == hAnswers[i]){//if the user answer was the same as the correct hyperactive answer
            hyperactive += 10; //add ten points to the hyperactive stat
        }
        else if (quizAnswers[i] == disAnswers[i]){//if the user answer was the same as the correct disorder answer
            disorder += 10; //add ten points to the disorder stat
        }
    }
    AdhdStats = {attention, deficit, hyperactive, disorder};
}

int MyBuddy::setType(){
    int biggest = findLargestStat(AdhdStats);
    
    if (biggest == AdhdStats[0]){ //if the largest stat is attention
        type = 0; //The buddy is the Fae type
    }
    else if (biggest == AdhdStats[1]){ //if the largest stat is deficit
        type = 1; //The buddy is the OfficeWorker type
    }
    else if (biggest == AdhdStats[2]){ //if the largest stat is hyperactive
        type = 2; //The buddy is the Jackalope type
    }
    else if (biggest == AdhdStats[3]){ //if the largest stat is disorder
        type = 3; //The buddy is the Void type
    }
    
    return type;
}

void MyBuddy::printSkillStats() {
    std::cout << std::endl;
    std::cout << "Skill Stats:" << std::endl;
    std::cout << "Organization: " << SkillStats.at(0) << "/999" << std::endl;
    std::cout << "Deception: " << SkillStats.at(1) << "/999" << std::endl;
    std::cout << "Endurance: " << SkillStats.at(2) << "/999" << std::endl;
    std::cout << "Agility: " << SkillStats.at(3) << "/999" << std::endl;
}

void MyBuddy::printAdhdStats() {
    std::cout << std::endl;
    std::cout << "Behavioral Stats:" << std::endl;
    std::cout << "Attention: " << AdhdStats.at(0) << "/999" << std::endl;
    std::cout << "Deficit: " << AdhdStats.at(1) << "/999" << std::endl;
    std::cout << "Hyperactive: " << AdhdStats.at(2) << "/999" << std::endl;
    std::cout << "Disorder: " << AdhdStats.at(3) << "/999" << std::endl;
}
