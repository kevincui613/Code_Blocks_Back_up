#include "teacher.h"
#include <iostream>
using namespace std;

Teacher::Teacher(const string& n, int a, const string& addr, const string& t, double s)
    : Person(n, a, addr, t), salary(s) {}

void Teacher::printInfo() const {
    cout << "Teacher: " << endl;
    cout << "Name: " << name << "  Age: " << age
         << "  Address: " << address << "  Tel: " << tel << endl;
    cout << "Salary: " << salary << endl << endl;
}
