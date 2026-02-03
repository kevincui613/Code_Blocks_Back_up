#ifndef STAFF_H_INCLUDED
#define STAFF_H_INCLUDED

#include "Person.h"

class Staff : public Person {
private:
    friend class List;
    float hourly_wages;

public:
    Staff(char* n, int a, char* ad, char* t, float hw);
    void print();
    void insert();
};

#endif // STAFF_H_INCLUDED
