#ifndef PERSON_H_INCLUDED
#define PERSON_H_INCLUDED

#include <cstring>
#include <iostream>

class Person {
protected:
    friend class List;
    char name[20];
    char add[40];
    char tel[15];
    int age;
    Person* next;
    static Person* ptr;

public:
    Person(char* n, int a, char* ad, char* t);
    virtual void print();
    virtual void insert();
};

#endif // PERSON_H_INCLUDED
