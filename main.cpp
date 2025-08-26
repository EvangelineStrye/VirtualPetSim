#include <iostream>
#include <string>
#include <vector>
#include "Menus.h"
#include "Events.h"
#include "MyBuddy.h"
#include "MyFae.h" //DEBUG

void whatDay(int day) {
    std::string strDay = std::to_string(day);
    //have to account for 11, 12, and 13 as well (currently show up at 11st, 12nd, 13rd)
    if ( ( ( strDay[1] == '1' ) || ( strDay[0] == '1' && strDay.length() == 1 ) ) && strDay != "11") { //if the last value in strDay is 1, use the "st" suffix
        std::cout << "st ";
    }
    else if ( ( (strDay[1] == '2' ) || (strDay[0] == '2' && strDay.length() == 1) ) && strDay != "12" ) {
        std::cout << "nd ";
    }
    else if ( ( (strDay[1] == '3' ) || (strDay[0] == '3' && strDay.length() == 1) ) && strDay != "13") {
        std::cout << "rd ";
    }
    else {
        std::cout << "th ";
    }
}

void loop(MyBuddy* buddyPtr){//game loop framework
    Menus make;
    int currentDay = 1;
    int actions;
    std::string currentToD = "Daytime";
    
    int input = 0;
    int input2 = 0;
    char cont = 'N';
    do{
        
        //another while loop here for the choice
        while (cont != 'Y') {
            actions = 0;
            std::cout << std::endl;
            std::cout << buddyPtr->getName() << std::endl;
            std::cout << "It is the " << currentDay; whatDay(currentDay); std::cout << "day." << std::endl;
            std::cout << currentToD << std::endl;
            std::cout << std::endl;
            buddyPtr->printNeedsStats();

            input = make.choice(6,"Check in with BUDDY", "Care for", "Send to...", "Check Stats", "End Day Early", "Quit");
            if (input == 1){//showcase which needs stat is low based on interaction (needs should probably decay at different rates....)
                std::cout << "You check on your BUDDY." << std::endl;
                buddyPtr->checkOn();
            }
            else if (input == 2) {//care for buddy (replenish needs)
                //menu for care for buddy opt
                while (input2 != 5) { 
                    input2 = make.choice(5, "Bathe BUDDY", "Feed BUDDY", "Play with BUDDY", "Put BUDDY to bed", "Go back");

                    if (input2 == 1) {
                        std::cout << "You bathe " << buddyPtr->getName() << std::endl;
                        actions++;
                    }
                    else if (input2 == 2) {
                        std::cout << "You feed " << buddyPtr->getName() << std::endl;
                        actions++;
                    }
                    else if (input2 == 3) {
                        std::cout << "You play with " << buddyPtr->getName() << std::endl;
                        actions++;
                    }
                    else if (input2 == 4) {
                        std::cout << "You put " << buddyPtr->getName() << " to bed" << std::endl;
                        cont = 'Y';
                        break;
                    }

                }
            }
            else if (input == 3){//Send buddy somewhere
                std::cout << "You send " << buddyPtr->getName() << " somewhere." << std::endl;
                actions++;
            }
            else if (input == 4) { //check stats
                buddyPtr->printSkillStats();
                buddyPtr->printAdhdStats();
                std::cout << std::endl;
            }
            else if (input == 5) { //end day early
                std::cout << "You end the day early." << std::endl;
                cont = 'Y';
            }
            else if (input == 6) {
                break;
            }
        }

        currentDay++;
        cont = 'N';
        
    } while (input != 6);
}

int main() 
{
    //put intro cutscene here
    MyBuddy* buddyPtr = nullptr;

    //Events start;
    //buddyPtr = start.intro();
    buddyPtr = new MyFae; //DEBUG FAE BY DEFAULT


    /*LOOP CURRENTLY:
    * 1. Sets the date to january 1st 3040
    * 2. Gives the player a choice of something to do (plan the month or check on their buddy or check stats).
    *       planning the month currently has no functionality except progressing to the next month
    *       checking on their buddy results in the same dialogue each time (that the buddy is well cared for)
    *       caring for their buddy currently does not update stats and only displays text
    *       checking stats prints ADHD stats and ODEA stats
    *       The player can also quit the game which works.
    * 3. Once the next month is reached, it prints the updated needs of the buddy then loops.
    */
    loop(buddyPtr);

    /*TO DO:
    * Change monthly cycle to a daily cycle with 4 actions in a day

    * The Game will last 3 weeks (21 days)

    *   [DONE] Display current needs, buddy name, whether its day or night, and the day number 

    * Add weighted random to determine a buddys favorite activity just after the buddy is made.

    * Add skills which will be displayed instead of ODEA.
    *   These should be categorized by which ODEA they fall into
    *   Cleaning, Filing, Charm, Gambling, Gardening, Carpentry, Jogging, Swimming

    * Add options to the menu (Check in, Care for, Send To, Check Stats, End day early, and save)

    *   Check in has the buddy expressing what they want to do. 
    *       If a need is low or not fully met, they will express a want to fulfill it
    *       If the need is met AND they have a favorite activity or skill, they will express a want to improve that skill
    *       If needs are met and there is no favorite activity set, they will recite the default dialogue already coded

    *   Care for gives options to replenish needs stats
    *       Options include: Bathe Buddy, Feed Buddy, Play with Buddy, and Put Buddy to bed (and a back button)

    *   Send to... gives options for places to send your buddy for a while, which will raise their skill stats
    *       options include: Work and School. These break down into further options.
    *           Options for Work include: Part-time at Maid service, Part-time at call center, Part-time Landscaping, Part-time Mail delivery, Part-time Receptionist
    *                                                  (cleaning)                    (Charm)            (Gardening)                (Jogging)       (Filing, Charm)                                        
    *           Options for School include: Poker Class, Woodworking Class, Swim Class
    *                                    (Charm, Gambling) (Carpentry, Cleaning) (Swimming)

    * Add option for players to not put their buddy's to bed and thus get 4 more time slots

    * Add chance for a buddy to not want to sleep if the player does not allow the buddy to sleep for too long
    
    */
    
    return 0;
}