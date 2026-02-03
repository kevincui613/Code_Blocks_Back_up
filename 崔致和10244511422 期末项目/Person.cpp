#include "Person.h"

Person* Person::ptr = NULL;

Person::Person(char* n, int a, char* ad, char* t) {
    strcpy(name, n);
    age = a;
    strcpy(add, ad);
    strcpy(tel, t);
    next = NULL;
}

void Person::print() {
    std::cout << "Person:\nName: " << name
              << " Age: " << age
              << " Address: " << add
              << " Tel: " << tel << std::endl;
}

void Person::insert() {}
