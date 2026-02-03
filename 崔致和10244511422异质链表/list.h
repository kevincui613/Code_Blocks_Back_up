#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED
#include "person.h"
#include <vector>

using namespace std;

class List{
private:
    vector<Person*> personList;// ¥Ê¥¢Perosn÷∏’Î
public:
    void insert_Person(Person* p);
    void print_List() const;
    void remove(const string& name);
};


#endif // LIST_H_INCLUDED
