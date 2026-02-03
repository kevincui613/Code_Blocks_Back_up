#ifndef PRESON_H_INCLUDED
#define PRESON_H_INCLUDED
#include <string>

using namespace std;

class Person{
protected:
    string name;
    int age;
    string address;
    string tel;
public:
    Preson(const string& n, int a,string & addr,const string& t);

    virtual void printInfo() const = 0;
    string getName() const;
    virtual ~Person() = default;
};


#endif // PRESON_H_INCLUDED
