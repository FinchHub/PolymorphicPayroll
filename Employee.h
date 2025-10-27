#pragma once

#include <iostream>


class Employee{
std::string name;
int id;

Employee(std::string name, int id);
virtual double calculatesalary() const=0;
virtual void displayInfo() const;

};


