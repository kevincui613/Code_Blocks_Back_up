#include "timetype.h"

TimeType::TimeType(int h, int m, int s) : hrs(h), mins(m), secs(s) {}

void TimeType::Set(int h, int m, int s) {
    hrs = h;
    mins = m;
    secs = s;
}

void TimeType::Increment() {
    secs++;
    if (secs >= 60) {
        secs = 0;
        mins++;
        if (mins >= 60) {
            mins = 0;
            hrs++;
            if (hrs >= 24) {
                hrs = 0;
            }
        }
    }
}

void TimeType::Write() const {
    std::cout << std::setfill('0') << std::setw(2) << hrs << ":"
              << std::setfill('0') << std::setw(2) << mins << ":"
              << std::setfill('0') << std::setw(2) << secs << std::endl;
}

bool TimeType::IsCoincidence() const {
    int hourPos = (hrs % 12) * 5 + mins / 12;
    return (hourPos == mins && mins == secs);
}

bool TimeType::IsHour() const {
    return (mins == 0 && secs == 0);
}
