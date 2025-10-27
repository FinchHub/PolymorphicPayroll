#pragma once

#include <iostream>


class Employee{
protected:
std::string name;
int id;

Employee(std::string name, int id);
virtual double calculateSalary() const=0;
virtual void displayInfo() const;

virtual ~Employee() = default;
};


