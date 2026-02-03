#include "student.h"
#include <iostream>
using namespace std;

Student::Student(const string& n, int a, const string& addr, const string& t,
                 const string& i, double g, int s)
    : Person(n, a, addr, t), id(i), gpa(g), score(s) {}

void Student::printInfo() const {
    cout << "Student: " << endl;
    cout << "Name: " << name << "  Age: " << age
         << "  Address: " << address << "  Tel: " << tel << endl;
    cout << "ID: " << id << "  GPA: " << gpa
         << "  Score: " << score << endl << endl;
}
