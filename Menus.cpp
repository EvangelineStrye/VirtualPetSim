#include <string>
#include <vector>
#include <iostream>
#include "Menus.h"
using namespace std;

int Menus::choice(int elements, std::string option1, std::string option2, std::string option3, std::string option4, std::string option5, std::string option6){ //strings are inputted by user for readability
    int input(0);
    std::vector<std::string> options = {option1,option2,option3,option4,option5,option6};
    //there's gotta be a better way to initialize the vector...
    // options.push_back(option1);
    // options.push_back(option2);
    // options.push_back(option3);
    // options.push_back(option4);
    options.resize(elements);

    std::cout << std::endl;
    std::cout << "Type the corresponding number to choose:" << std::endl;
    for (i = 0; i < options.size(); i++){
        std::cout << i + 1 << ": " << options.at(i) << std::endl;
    }
    
    std::cin >> input;
    return input;
}

void Menus::dialogue(string text){
    cout << text;
    cin.get(); //pause until next key press
    cout << endl;
}

string Menus::makeLower(string word){ 
    char upper[26] = {'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z'};
    char lower[26] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'}; 
    
    for (int i = 0; i < word.size(); i++){ //parses through word
        for (int j = 0; j < sizeof(upper)/sizeof(upper[0]); j++){ //parses through alphabet
            if (word[i] == upper[j]){
                word[i] = lower[j];
            }
        }
    }

    return word;
}

string Menus::askName(string subject){
    string name = "Georgina";
    string choice = "no";
    while (choice != "yes"){
        cout << endl;
        cout << "What's " << subject << " name?" << endl;
        cout << "> ";
        cin >> name;
        cout << name << ", huh?" << endl;
        cout << "Is this correct?" << endl;
        cout << "> ";
        cin >> choice;
        choice = makeLower(choice);
    }

    return name;
}
    
  