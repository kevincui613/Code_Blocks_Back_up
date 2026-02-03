#include "list.h"
#include <iostream>
using namespace std;

void List::insert_Person(Person* p){
    personList.push_back(p);
}

void List::print_List() const{
    for(vector<Person*>::const_iterator it = personList.begin(); it != personList.end(); ++it)
    {
        (*it)->printInfo();
    }
}
void List::remove(const string& name)
{
    for (vector<Person*>::iterator it = personList.begin(); it != personList.end(); ++it) {
        if ((*it)->getName() == name) {
            // 找到对象，删除指针并从 vector 移除
            delete *it;  // 释放堆内存（若对象是 new 出来的）
            personList.erase(it);
            cout << "Removed: " << name << endl;
            return;
        }
    }
    cout<< "Not Found:" << name<< endl;
}
