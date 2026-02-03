#include "Staff.h"

Staff::Staff(char* n, int a, char* ad, char* t, float hw)
    : Person(n, a, ad, t) {
    hourly_wages = hw;
}

void Staff::print() {
    std::cout << "Staff:\nName: " << name
              << " Age: " << age
              << " Address: " << add
              << " Tel: " << tel
              << " Hourly wages: " << hourly_wages << std::endl;
}

void Staff::insert() {}
