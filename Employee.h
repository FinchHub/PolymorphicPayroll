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
    SalariedEmployee(std::string name, int id, double monthlySalary);
    virtual ~SalariedEmployee() = default;

    double calculateSalary() const override;
    void displayInfo() const override;
};

class HourlyEmployee : public Employee {
private:
    double hourlyRate;
    int hoursWorked;

public:
    HourlyEmployee(std::string name, int id, double hourlyRate, int hoursWorked);
    virtual ~HourlyEmployee() = default;

    double calculateSalary() const override;
    void displayInfo() const override;
};

class CommissionEmployee : public Employee {
private:
    double baseSalary;
    double salesAmount;
    double commissionRate;

public:
    CommissionEmployee(std::string name, int id, double baseSalary, double salesAmount, double commissionRate);
    virtual ~CommissionEmployee() = default;

    double calculateSalary() const override;
    void displayInfo() const override;
};
