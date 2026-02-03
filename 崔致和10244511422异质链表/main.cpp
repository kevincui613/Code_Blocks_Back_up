#include <iostream>
#include "list.h"
#include "person.h"
#include "student.h"
#include "teacher.h"
#include "staff.h"
using namespace std;

int main() {
    List people;

    // 创建具体的派生类对象，并通过基类指针管理
    Person* per = new Student("SunQi", 50, "shanghai", "62223315", "S1001", 3.8, 90);
    Student* stu = new Student("LiuYing", 20, "shanghai", "33578356", "S1002", 3.3, 85);
    Teacher* tea = new Teacher("LiMing", 35, "beijing", "86957106", 3500);
    Staff* sta = new Staff("ChenLing", 40, "qingdao", "72245316", "HR", 10);

    // 插入链表
    people.insert_Person(per);
    people.insert_Person(stu);
    people.insert_Person(tea);
    people.insert_Person(sta);

    // 打印初始链表
    cout << "////////////////////Before remove:////////////////////" << endl;
    people.print_List();

    // 删除操作
    cout << "////////////////////After remove:////////////////////" << endl;
    people.remove("ChenLing");  // 存在，删除
    people.remove("LiMing");    // 存在，删除
    people.remove("WangChong"); // 不存在

    // 打印删除后的链表
    people.print_List();

    // 释放内存
    // 注意：链表的remove函数已删除被移除对象的内存
    // 这里不需要重复delete

    return 0;
}
/*#include "list.h"
#include "person.h"
#include "student.h"
#include "teacher.h"
#include "staff.h"
using namespace std;

int main() {
    List people;

    // 创建不同类型对象（new 方式，确保多态和内存管理）
    Person* per = new Person("SunQi", 50, "shanghai", "62223315");
    Student* stu = new Student("LiuYing", 20, "shanghai", "33578356", "3.3", 85);
    Teacher* tea = new Teacher("LiMing", 35, "beijing", "86957106", 3500);
    Staff* sta = new Staff("ChenLing", 40, "qingdao", "72245316", "HR", 10);

    // 插入链表
    people.insert_Person(per);
    people.insert_Person(stu);
    people.insert_Person(tea);
    people.insert_Person(sta);

    // 打印初始链表
    cout << "////////////////////Before remove:////////////////////" << endl;
    people.print_List();

    // 删除操作
    cout << "////////////////////After remove:////////////////////" << endl;
    people.remove("ChenLing");  // 存在，删除
    people.remove("LiMing");    // 存在，删除
    people.remove("WangChong"); // 不存在

    // 打印删除后的链表
    people.print_List();

    // 释放内存（若用 new 创建对象，需手动释放；或用智能指针）
    // 注：list.cpp 中 remove 已 delete，此处可简化（若插入时直接传栈对象则无需 delete）
    // 实际工程建议用智能指针管理内存！
    // delete per;
    // delete stu;
    // delete tea;
    // delete sta;

    return 0;
}*/
/*
#include <iostream>
#include "list.h"
#include "person.h"
#include "student.h"
#include "teacher.h"
#include "staff.h"
using namespace std;

int main() {
    List people;

    Person* per("SunQi", 50, "shanghai", "62223315");
    Student* stu = new Student("LiuYing", 20, "shanghai", "33578356", "3.3", 85); // 这里好像少了一个参数
    Teacher* tea = new Teacher("LiMing", 35, "beijing", "86957106", 3500);
    Staff* sta = new Staff("ChenLing", 40, "qingdao", "72245316", "HR", 10);

    // 插入链表
    // people.insert_Person(per);
    people.insert_Person(stu);
    people.insert_Person(tea);
    people.insert_Person(sta);

    // 打印初始链表
    cout << "////////////////////Before remove:////////////////////" << endl;
    people.print_List();

    // 删除操作
    cout << "////////////////////After remove:////////////////////" << endl;
    people.remove("ChenLing");  // 存在，删除
    people.remove("LiMing");    // 存在，删除
    people.remove("WangChong"); // 不存在

    // 打印删除后的链表
    people.print_List();

    // 释放内存
    // delete per;  // 移除，因为不再创建 Person 对象
    delete stu;
    delete tea;
    delete sta;

    return 0;
}
*/
