#include<iostream>
include namespace std;

class Employee {
protected:
    string fname, initial, lname;

public:
    Employee(string f, string i, string l)
        : fname(f), initial(i), lname(l) {}

    virtual double getSalary() = 0; // pure virtual
};

class SalaryEmployee : public Employee {
private:
    double salary;

public:
    SalaryEmployee(string f, string i, string l, double s)
        : Employee(f, i, l), salary(s) {}

    double getSalary() { return salary; }
};


class HourlyEmployee : public Employee {
private:
    double hours, rate;

public:
    HourlyEmployee(string f, string i, string l, double h, double r)
        : Employee(f, i, l), hours(h), rate(r) {}

    double getSalary() { return hours * rate; }
};
