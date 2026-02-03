#ifndef PRESON_H_INCLUDED
#define PRESON_H_INCLUDED
#include <string>
using namespace std;

class Person {
protected:
    string name;    // 姓名
    int age;        // 年龄
    string address; // 地址
    string tel;     // 电话
public:
    // 构造函数
    Person(const string& n, int a, const string& addr, const string& t);

    // 纯虚函数：打印个人信息
    virtual void printInfo() const = 0;

    // 获取姓名
    string getName() const;

    // 虚析构函数
    virtual ~Person();
};
#endif // PRESON_H_INCLUDED
