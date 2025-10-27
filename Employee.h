#pragma once

#include <iostream>


class Employee{
protected:
std::string name;
int id;

public:
Employee(std::string name, int id);
virtual ~Employee() = default;

virtual double calculateSalary() const=0;
virtual void displayInfo() const;
};


class SalariedEmployee : public Employee {
private:
    double monthlySalary;

public:
    double calculateSalary() const override;
    void displayInfo() const override;
};

class HourlyEmployee : public Employee {

};

class CommissionEmployee : public Employee {


};
