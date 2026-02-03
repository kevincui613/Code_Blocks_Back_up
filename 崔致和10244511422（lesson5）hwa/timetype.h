#ifndef TIMETYPE_H_INCLUDED
#define TIMETYPE_H_INCLUDED

#ifndef TIMETYPE_H
#define TIMETYPE_H

class TimeType {
public:
    // 带默认参数的构造函数
    TimeType(int initHrs = 0, int initMins = 0, int initSecs = 0);
    // 设置时间的函数
    void Set(int hours, int minutes, int seconds);
    // 时间递增1秒的函数
    void Increment();
    // 输出时间的函数，增加准点报时逻辑
    void Write() const;
    // 判断两个时间是否相等的函数
    bool Equal(TimeType otherTime) const;
    // 判断当前时间是否小于另一个时间的函数（可选，题目未用到，可保留）
    bool LessThan(TimeType otherTime) const;

private:
    // 小时、分钟、秒数成员变量
    int hrs;
    int mins;
    int secs;
};

#endif


#endif // TIMETYPE_H_INCLUDED
