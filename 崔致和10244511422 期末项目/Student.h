#ifndef STUDENT_H_INCLUDED
#define STUDENT_H_INCLUDED

#include "Person.h"

class Student : public Person {
private:
    friend class List;
    float gpa;
    int level;

public:
    Student(char* n, int a, char* ad, char* t, int l, float g);
    void print();
    void insert();
};

#endif // STUDENT_H_INCLUDED
