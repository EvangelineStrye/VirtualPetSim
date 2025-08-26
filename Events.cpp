#include <iostream>
#include <vector>
#include "Events.h"
#include "Menus.h"
#include "MyBuddy.h"
#include "MyFae.h"
#include "MyJackalope.h"
#include "MyOfficeWorker.h"
#include "MyVoid.h"

Menus call; //object to call all menu functions in events

std::vector<int> Events::getQuizAnswers(){
    return quizAnswers;
}

void Events::quiz(){ //measures a,d,h,d stats for behavior. 2 questions a stat. Each stat maxes at 999, answering a question according to a stat give you 10 pts in it.
//Your buddy's highest stat determines which of the four buddies you get. The stats are custom to your question answering though.
    Menus make; //here for readibility? ig? MIGHT DELETE
    int answer(0);
    std::cout << std::endl;
    //QUESTION 1
    std::cout << "What role do you often take in a group project?" << std::endl;
    //             attention, hyperactive, deficit, disorder
    answer = make.choice(4,"Leader","Worker","Slacker","Disruptor"); // NEED: code in a failsafe for if an incorrect int or letter is entered
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    
    //QUESTION 2
    std::cout << "When talking to someone you are listening to, You..." << std::endl;
    //                      attention,deficit,disorder,hyperactive
    answer = make.choice(4,"Maintain eye contact","Fidget with your hands","Interrupt frequently","All of the above");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    //QUESTION 3
    std::cout << "Your job requires you to complete a task at home by next week. What do you do?" << std::endl;
    //                hyperactive, disorder, attention, deficit
    answer = make.choice(4,"Complete the task as soon as possible","Complete the task the day before its due date","Work on the task little by little over the week","Do not work on the task and ask for more time.");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    //QUESTION 4
    std::cout << "You find a wallet lying on the ground, what do you do?" << std::endl;
    //              hyperactive, deficit, disorder, attention
    answer = make.choice(4,"Give it to the nearest authority figure","Ignore it","Take it","Check whats inside it, then decide what to do.");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    //QUESTION 5
    std::cout << "Your friends want to throw a party and are trusting you with picking the meeting place. Where do you throw the party?" << std::endl;
    //               hyperactive, disorder, attention, deficit
    answer = make.choice(4,"Your apartment","The Roof of a nearby building","A large space you've rented out for the night","Wherever (you'll figure it out in the moment)");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    //QUESTION 6
    std::cout << "You've just survived a horrific car crash with a close friend of yours. Your are directly responsible for the crash and fear you may be arrested. Your friend is bleeding out on the pavement, but you have some rudimentary medical tools nearby and an imcomplete nursing degree. You..." << std::endl;
    //               attention, hyperactive, deficit, disorder
    answer = make.choice(4,"Use the tools to try and save your friend","Apply pressure to the wound and wait for the authorities","Run from the scene to avoid being implicated.","Put your friend out of their misery");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    //QUESTION 7
    std::cout << "A man that looks just like you has been acting out sections of your life, ruining your name and reputation. You..." << std::endl;
    //                 attention, deficit, disorder, hyperactive
    answer = make.choice(4,"Explain to your friends/family whats going on","Demand an explanation from the person doing this","Kill your doppelganger","All of the above");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    //QUESTION 8
    std::cout << "Your partner is becoming worried about your frequent use of drugs. They are confronting you and begging you to stop. What do you do?" << std::endl;
    //                  hyperactive, attention, deficit, disorder
    answer = make.choice(4,"Try to stop all drug use then and there","Attempt to ween yourself off of the substance","Ask for a compromise that allows you to continue using occasionally","Refuse to stop.");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    //QUESTION 9
    std::cout << "How much money would it take for you to kill your best friend?" << std::endl;
    //                  deficit, hyperactive, disorder, attention
    answer = make.choice(4,"1,000","1 million dollars","I'd do it for free","There's no amount of money");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    //QUESTION 10
    std::cout << "Do you apologize?" << std::endl;
    //                     hyperactive, deficit, attention, disorder
    answer = make.choice(4,"Frequently, and with good intent","Only if it benefits me","I have nothing to be sorry for","No.");
    quizAnswers.push_back(answer);
    std::cout << std::endl;
    
}

MyBuddy* Events::intro(){

    call.dialogue("Hello there! You must be here to adopt your BUDDY!");
    call.dialogue("What? You don't know what a BUDDY is?");
    call.dialogue("Why, its only your best friend in the whole world! Made special just for you!");
    call.dialogue("Once you adopt, your new best friend will never leave your side. And you'll never leave theirs!");
    call.dialogue("But, I'm getting ahead of myself. Before you can adopt a BUDDY, I need to know who YOU are!");
    playerName = call.askName("YOUR"); 
    call.dialogue("Excellent!");
    call.dialogue("But I'm afraid your name won't be enough, " + playerName);
    call.dialogue("You see, a BUDDY is made perfectly for you, based on your personality!");
    call.dialogue("So I hope you don't mind indulging me with a short quiz...?");
    std::cout << std::endl;
    quiz();
    call.dialogue("Excellent! And now just a small sample of your blood and...");
    
    //This is where the subclass needs to be defined so the program knows which buddy type they are
    MyFae temp; //temporary object to call the setType function
    int type = temp.setType();

    MyBuddy* buddyPtr = nullptr; //create buddyPtr

    //The type of the buddy defines the subclass
    if (type == 0){
        buddyPtr = new MyFae; //buddyPtr points to the subclass that corresponds to the buddy's type
    }
    else if (type == 1){
        buddyPtr = new MyOfficeWorker;
    }
    else if (type == 2){
        buddyPtr = new MyJackalope;
    }
    else{
        buddyPtr = new MyVoid;
    }
    
    call.dialogue("Oh! It seems your buddy has ADHD!");
    call.dialogue("Well, I'm sure its fine. You'll be able to put them to use somehow, I'm sure.");

    return buddyPtr; //returns a pointer to MyBuddy's appropriate subclass
    
}