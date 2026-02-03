#include "staff.h"
#include <iostream>
using namespace std;

Staff::Staff(const string& n, int a, const string& addr, const string& t,
             const string& d, int y)
    : Person(n, a, addr, t), department(d), workYears(y) {}

void Staff::printInfo() const {
    cout << "Staff: " << endl;
    cout << "Name: " << name << "  Age: " << age
         << "  Address: " << address << "  Tel: " << tel << endl;
    cout << "Department: " << department
         << "  WorkYears: " << workYears << endl << endl;
}
