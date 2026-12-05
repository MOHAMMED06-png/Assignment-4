#include "Employee.h"
#include <iostream>
using namespace std;

Employee::Employee() {
    name = ""; id = 0; hoursWorked = 0; hourlyRate = 0;
}
Employee::Employee(string n, int i, double h, double r) {
    name = n; id = i; hoursWorked = h; hourlyRate = r;
}
void Employee::setEmployee(string n, int i, double h, double r) {
    name = n; id = i; hoursWorked = h; hourlyRate = r;
}
double Employee::calculateSalary() {
    double regularHours = hoursWorked;
    if (regularHours > 40) regularHours = 40;
    return regularHours * hourlyRate;
}
double Employee::calculateOvertimePay() {
    if (hoursWorked <= 40) return 0;
    return (hoursWorked - 40) * hourlyRate * 1.5;
}
double Employee::calculateTotalPay() {
    return calculateSalary() + calculateOvertimePay();
}
void Employee::print() {
    cout << "Name: " << name << " | ID: " << id << " | Hours: " << hoursWorked << " | Rate: " << hourlyRate << endl;
    cout << "Salary: " << calculateSalary() << " | Overtime: " << calculateOvertimePay() << " | Total: " << calculateTotalPay() << endl;
}

int main() {
    Employee e1("Ali", 101, 45, 10);
    Employee e2("Sara", 102, 38, 12);
    Employee e3("Omar", 103, 50, 8);
    e1.print(); cout << "----------------" << endl;
    e2.print(); cout << "----------------" << endl;
    e3.print();
    return 0;
}
