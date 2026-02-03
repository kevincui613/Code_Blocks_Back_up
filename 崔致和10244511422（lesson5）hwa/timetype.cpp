#include "timetype.h"
#include <iostream>
using namespace std;

// 带默认参数的构造函数实现，初始化时间
TimeType::TimeType(int initHrs, int initMins, int initSecs) {
    this->hrs = initHrs;//this指针指向驱动set的类对象--currentTime
    this->mins = initMins;
    this->secs = initSecs;
}

// Set 函数实现，用于设置时间
void TimeType::Set(int hours, int minutes, int seconds) {
    this->hrs = hours;
    this->mins = minutes;
    this->secs = seconds;
}

// Increment 函数实现，时间递增1秒，处理进位逻辑
void TimeType::Increment() {
    secs++;
    if (secs >= 60) {
        secs = 0;
        mins++;
        if (mins >= 60) {
            mins = 0;
            hrs++;
            // 简单处理小时超过24的情况，可根据需求扩展
            if (hrs >= 24) {
                hrs = 0;
            }
        }
    }
}

// Write 函数实现，输出时间，增加准点报时判断
void TimeType::Write() const {
    // 输出当前时间
    cout << hrs << ":" << mins << ":" << secs << endl;
    // 判断是否为整点（分钟和秒都为0）
    if (mins == 0 && secs == 0) {
        cout << hrs << "点整点报时........" << ".\a"<<endl;
        cin.get();
    }
}

// Equal 函数实现，判断两个时间是否相等
bool TimeType::Equal(TimeType otherTime) const {
    return hrs == otherTime.hrs && mins == otherTime.mins && secs == otherTime.secs;
}

// LessThan 函数实现，判断当前时间是否小于另一个时间（可选实现）
bool TimeType::LessThan(TimeType otherTime) const {
    if (hrs < otherTime.hrs) {
        return true;
    } else if (hrs == otherTime.hrs) {
        if (mins < otherTime.mins) {
            return true;
        } else if (mins == otherTime.mins) {
            return secs < otherTime.secs;
        }
    }
    return false;
}
