// =====================================================================
// REMEMBER TO COME BACK AND USE STD::FIXED AND STD::SETPRECISION(2)!!!!
// =====================================================================


#include <iostream>
#include <iomanip>
#include "Employee.h"


// Employee base class definitions
Employee::Employee(std::string name, int id) : name(name), id(id) { }

void Employee::displayInfo() const {
    std::cout << "ID: " << id << ", Name: " << name;
}


// Salaried Employee
SalariedEmployee::SalariedEmployee(std::string name, int id, double monthlySalary) : Employee(name, id), monthlySalary(monthlySalary) { }

double SalariedEmployee::calculateSalary() const {
    return monthlySalary;
}

void SalariedEmployee::displayInfo() const {
    double salary = SalariedEmployee::calculateSalary();

    std::cout << "ID: " << id
              << ", Name: " << name
              << ", Type: Salaried"
              << ", Monthly Salary: " << salary << std::endl;
}


// Hourly Employee
HourlyEmployee::HourlyEmployee(std::string name, int id, double hourlyRate, int hoursWorked) : Employee(name, id), hourlyRate(hourlyRate), hoursWorked(hoursWorked) { }

double HourlyEmployee::calculateSalary() const {
    return hourlyRate * hoursWorked;
}

void HourlyEmployee::displayInfo() const {
    double salary = HourlyEmployee::calculateSalary();


    std::cout << "ID: " << id
              << ", Name: " << name
              << ", Type: Hourly"
              << ", Hours Worked: " << hoursWorked
              << ", Hourly Rate: $" << hourlyRate
              << ", Salary: $" << salary << std::endl;
}

// Commissioned Employee
CommissionEmployee::CommissionEmployee(std::string name, int id, double baseSalary, double salesAmount, double commissionRate) : Employee(name, id), baseSalary(baseSalary), salesAmount(salesAmount), commissionRate(commissionRate) { }

double CommissionEmployee::calculateSalary() const {
    return baseSalary + (salesAmount * commissionRate);
}

void CommissionEmployee::displayInfo() const {
    double salary = CommissionEmployee::calculateSalary(); 

    std::cout << "ID: " << id
              << ", Name: " << name
              << ", Type: Commission"
              << ", Base Salary: $" << baseSalary
              << ", Sales: $" << salesAmount
              << ", Commission Rate: " << commissionRate << "%"
              << ", Salary: $" << salary << std::endl;
}
