#pragma once //Single-file inclusion; Makes its so it doesn't think I'm redefining menus for some reason
#include <string>

class Menus{
private:
    unsigned int i;
public:
    int choice(int elements = 4, std::string option1 = "...", std::string option2 = "...", std::string option3 = "...", std::string option4 = "...", std::string option5 = "...", std::string option6 = "...");
    void dialogue(std::string text);
    std::string makeLower(std::string word);
    std::string askName(std::string subject);
    
};