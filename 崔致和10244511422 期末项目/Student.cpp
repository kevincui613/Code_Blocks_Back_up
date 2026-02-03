#include "Student.h"

Student::Student(char* n, int a, char* ad, char* t, int l, float g)
    : Person(n, a, ad, t) {
    level = l;
    gpa = g;
}

void Student::print() {
    std::cout << "Student:\nName: " << name
              << " Age: " << age
              << " Address: " << add
              << " Tel: " << tel
              << " Level: " << level
              << " GPA: " << gpa << std::endl;
}

void Student::insert() {}
