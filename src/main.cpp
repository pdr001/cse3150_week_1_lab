#include <iostream>
#include <string>
#include "parser.h"

int main() {
    std::string fullName;
    std::string email;

    std::cout << "Enter your full name \n";
    std::getline(std::cin, fullName);


    std::cout << "Enter your email address \n";
    std::getline(std::cin, email);

    std::string* first = new std::string();
    std::string* last  = new std::string();

    StringUtils::parseName(fullName, first, last);
    std::string username = StringUtils::getUsername(email);

    
    std::cout << "First Name: " << *first << "\n";
    std::cout << "Last Name: "  << *last  << "\n";
    std::cout << "Username: "   << username << "\n";

    delete first;
    delete last;

    return 0;
}