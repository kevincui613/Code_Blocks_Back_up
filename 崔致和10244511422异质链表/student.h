#ifndef STUDENT_H_INCLUDED
#define STUDENT_H_INCLUDED
#include "string.h"
#include "person.h"
using namespace std;

class Student : public Person {
private:
    string id;      // 学号
    double gpa;     // 绩点
    int score;      // 分数
public:
    // 构造函数
    Student(const string& n, int a, const string& addr, const string& t,
            const string& i, double g, int s);

    // 实现纯虚函数
    void printInfo() const;
};


#endif // STUDENT_H_INCLUDED
