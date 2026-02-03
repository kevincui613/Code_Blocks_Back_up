#include "Te87 acher.h"

Teacher::Teacher(char* n, int a, char* ad, char* t, float s)
    : Person(n, a, ad, t) {
    salary = s;
}

void Teacher::print() {
    std::cout << "Teacher:\nName: " << name
              << " Age: " << age
              << " Address: " << add
              << " Tel: " << tel
              << " Salary: " << salary << std::endl;
}

void Teacher::insert() {}
