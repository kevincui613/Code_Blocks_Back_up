#include "person.h"
#include <iostream>
using namespace std;

Person::Person(const string& n, int a, const string& addr, const string& t)
    : name(n), age(a), address(addr), tel(t) {}

string Person::getName() const {
    return name;
}

Person::~Person() {}
