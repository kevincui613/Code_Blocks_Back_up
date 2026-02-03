#ifndef TEACHER_H_INCLUDED
#define TEACHER_H_INCLUDED
#include "person.h"
#include <string>
using namespace std;

class Teacher : public Person {
private:
    double salary;  // 工资
public:
    // 构造函数
    Teacher(const string& n, int a, const string& addr, const string& t, double s);

    // 实现纯虚函数
    void printInfo() const;
};

#endif // TEACHER_H_INCLUDED
