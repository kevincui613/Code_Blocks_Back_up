#ifndef STAFF_H_INCLUDED
#define STAFF_H_INCLUDED
#include "person.h"
#include <string>
using namespace std;

class Staff : public Person {
private:
    string department;  // 部门
    int workYears;      // 工龄
public:
    // 构造函数
    Staff(const string& n, int a, const string& addr, const string& t,
          const string& d, int y);

    // 实现纯虚函数
    void printInfo() const;
};
#endif // STAFF_H_INCLUDED
