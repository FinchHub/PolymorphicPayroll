#include <iostream>
#include "Employee.h"

Employee::Employee(std::string name, int id) : name(name), id(id) { }

double Employee::calculateSalary() const {
    
}

void Employee::displayInfo() const {
    std::cout << "ID: " << id << ", Name: " << name;
}
