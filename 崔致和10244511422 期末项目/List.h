#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED

#include "Person.h"
#include "student.h"
#include "teacher.h"
#include "staff.h"

class List {
private:
    Person* root;

public:
    List();
    void insert_Person(Person* node);
    void print_List();
    void remove(char* name);
    void ReadFiles();
    void WriteFile();
};

#endif // LIST_H_INCLUDED
