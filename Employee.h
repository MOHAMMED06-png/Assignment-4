#pragma once
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int id;
    double hoursWorked;
    double hourlyRate;
public:
    Employee();
    Employee(string n, int i, double h, double r);
    void setEmployee(string n, int i, double h, double r);
    double calculateSalary();
    double calculateOvertimePay();
    double calculateTotalPay();
    void print();
};
