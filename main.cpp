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

// Bad practice, use Cmake.
#include "Employee.cpp"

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
            continue;
        }

        if (type == "Salaried") {
            double monthlySalary;
            if (!(inputStr >> monthlySalary)) {
                std::cerr << "ERROR: line " << lineNum << " is missing Salary.\n";
                continue;
            }
            employees.push_back(new SalariedEmployee(name, id, monthlySalary));
        }
        else if (type == "Hourly") {
            double hourlyRate;
            int hoursWorked;
            if (!(inputStr >> hourlyRate >> hoursWorked)) {
                std::cerr << "ERROR: Line " << lineNum << " is missing hourly rate info.\n";
                continue;
            }
            employees.push_back(new HourlyEmployee(name, id, hourlyRate, hoursWorked));
        }
        else if (type == "Commission") {
            double baseSalary, salesAmount, commissionRate;
            if (!(inputStr >> baseSalary >> salesAmount >> commissionRate)) {
                std::cerr << "ERROR: Line " << lineNum << " is missing commission info.\n";
                continue;
            }
            employees.push_back(new CommissionEmployee(name, id, baseSalary, salesAmount, commissionRate));
        }
    }


    for (auto emp : employees) {
        emp->displayInfo();
    }

    for (auto emp: employees) {
        delete emp;
    }
    employees.clear();
}

