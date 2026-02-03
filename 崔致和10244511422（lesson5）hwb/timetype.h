#ifndef TIMETYPE_H
#define TIMETYPE_H

#include <iostream>
#include <iomanip>

class TimeType {
public:
    TimeType(int h = 0, int m = 0, int s = 0);
    void Set(int h, int m, int s);
    void Increment();
    void Write() const;
    bool IsCoincidence() const;  // 三针重合判断
    bool IsHour() const;         // 整点判断

    // 获取私有成员的公有函数
    int GetHrs() const { return hrs; }
    int GetMins() const { return mins; }
    int GetSecs() const { return secs; }

private:
    int hrs;
    int mins;
    int secs;
};

#endif
