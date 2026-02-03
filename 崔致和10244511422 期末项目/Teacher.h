#ifndef TEACHER_H_INCLUDED
#define TEACHER_H_INCLUDED

#include "Person.h"

class Teacher : public Person {
private:
    friend class List;
    float salary;

public:
    Teacher(char* n, int a, char* ad, char* t, float s);
    void print();
    void insert();
};

#endif // TEACHER_H_INCLUDED
