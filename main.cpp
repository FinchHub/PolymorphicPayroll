// AI DISCLAIMER: AI was used to walk me through a lot of this WITHOUT
// giving me the code directly, since this entire topic has been pretty
// rough for my comprehension. Every line of code was written by myself.
//
// Name: Chance Crosson

#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include "Employee.h"

int main() {
    std::ifstream input("employees.txt");
    if (!input) {
        std::cerr << "ERROR: employees.txt not found!\n";
        return 1;
    }

    //Employee* KEEPS TYPE INFO
    std::vector<Employee*> employees; 
    std::string line;
    int lineNum = 0;

    while (std::getline(input, line)) {
        lineNum++;
        std::istringstream inputStr(line);

        std::string type, name;
        int id;

        if(!(inputStr >> type >> id >> name)) {
            std::cerr << "ERROR: Line " << lineNum << " is invalid.\n";
            return 1;
        }

        if (type == "Salaried") {

        }
        else if (type == "Hourly") {

        }
        else if (type == "Commission") {

        }

    }
}

