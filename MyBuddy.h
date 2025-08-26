#pragma once
#include <vector>
#include <string>

class MyBuddy{
    //constructors do all the work here.
    //create an object of one of the subclasses
    //subclass constructor sets type specific stats
    //class constructor sets basic stats
    
protected:
    int type;
    std::string name;
    std::vector<int> AdhdStats; //behavioral stats
    std::vector<int> SkillStats; //skill stats
    std::vector<int> NeedsStats; //needs
    
    int findLargestStat(std::vector<int> &stats){
        int biggest = 0;
        for (int i = 0; i < stats.size(); i++){
            if (stats.at(i) > biggest){
                biggest = stats.at(i);
            }
        }
        return biggest;
    }; //helper function

public:
    MyBuddy();
    virtual void checkOn() = 0;
    virtual void needsDecay() = 0;
    virtual void printNeedsStats() = 0;
    //DEFAULT DECAY RATES
    //Energy, Hunger, Hygiene, Fun, and Magic (magic needs to be replenished by acquiring fairy dust
    //low    highest  lowest   high      mid
    //0.04    0.1     0.02     0.08      0.06
    void setAdhdStats(std::vector<int> &quizAnswers);
    int setType();
    void setName(std::string name);
    std::string getName();
    void printSkillStats();
    void printAdhdStats();
};