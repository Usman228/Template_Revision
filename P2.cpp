#include <iostream>
using namespace std;

class Employee {
public:
    virtual double calculateSalary() = 0;
};

class FullTimeEmployee : public Employee {
    double fixedSalary;

public:
    FullTimeEmployee(double salary) {
        fixedSalary = salary;
    }

    double calculateSalary() {
        return fixedSalary;
    }
};

class PartTimeEmployee : public Employee {
    int hoursWorked;
    double hourlyRate;

public:
    PartTimeEmployee(int hours, double rate) {
        hoursWorked = hours;
        hourlyRate = rate;
    }

    double calculateSalary() {
        return hoursWorked * hourlyRate;
    }
};

int main() {
    FullTimeEmployee obj1(50000);
    PartTimeEmployee obj2(80, 20);

    cout << obj1.calculateSalary() << endl;
    cout << obj2.calculateSalary() << endl;

    return 0;
}