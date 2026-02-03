#include "timetype.h"
using namespace std;

int main() {
    // 定义当前时间和结束时间对象
    TimeType currentTime;
    TimeType endTime;
    bool done = false;

    // 设置当前时间为15:20:00，结束时间为18:30:00
    currentTime.Set(15, 20, 0);
    endTime.Set(18, 30, 0);

    // 循环，直到当前时间等于结束时间
    //旗帜循环 done是旗帜
    while (!done) {
        currentTime.Increment();
        currentTime.Write();
        // 判断是否达到结束时间
        if (currentTime.Equal(endTime)) {
            done = true;
        }
    }

    return 0;
}
