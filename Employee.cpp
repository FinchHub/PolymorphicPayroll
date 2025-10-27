#include <iostream>
#include "Employee.h"


// Employee base class definitions
Employee::Employee(std::string name, int id) : name(name), id(id) { }

double Employee::calculateSalary() const { }

void Employee::displayInfo() const {
    std::cout << "ID: " << id << ", Name: " << name;
}


// Salaried Employee
SalariedEmployee::SalariedEmployee(std::string name, int id, double monthlySalary) : Employee(name, id), monthlySalary(monthlySalary) { }

double SalariedEmployee::calculateSalary() const {
    return monthlySalary;
};


// Hourly Employee
HourlyEmployee::HourlyEmployee(std::string name, int id, double hourlyRate, int hoursWorked) : Employee(name, id), hourlyRate(hourlyRate), hoursWorked(hoursWorked) { }

double HourlyEmployee::calculateSalary() const {
    return hourlyRate * hoursWorked;
}

// Commissioned Employee
CommissionEmployee::CommissionEmployee(std::string name, int id, double baseSalary, double salesAmount, double commissionRate) : Employee(name, id), baseSalary(baseSalary), salesAmount(salesAmount), commissionRate(commissionRate) { }

double CommissionEmployee::calculateSalary() const {
    return baseSalary + (salesAmount * commissionRate);
}

