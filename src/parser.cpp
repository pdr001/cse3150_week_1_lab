#include "parser.h"
#include <string>

namespace StringUtils {

    void parseName(const std::string& fullName, std::string* firstName, std::string* lastName) {

    
        {
            if (firstName == nullptr || lastName == nullptr) {
                return;
            }

            size_t firstSpace = fullName.find(' ');

            if (firstSpace == std::string::npos){
                *firstName = fullName;
                *lastName = "";
                return;
            }
            size_t lastSpace = fullName.rfind(' ');

            *firstName = fullName.substr(0, firstSpace);
            *lastName = fullName.substr(lastSpace + 1);
        }
    }

        std::string getUsername(const std::string& email) {
            std::string::size_type atPos = email.find('@');

            if (atPos == std::string::npos) {
                return email;
            }

            return email.substr(0, atPos);
        
        }
}