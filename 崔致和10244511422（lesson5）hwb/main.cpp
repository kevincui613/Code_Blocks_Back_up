#include "timetype.h"
#include <conio.h>  // Windows 下使用
// Linux/macOS 需替换为：
// #include <termios.h>
// #include <unistd.h>

int main() {
    TimeType clock;
    clock.Set(0, 0, 0);  // 从 00:00:00 开始

    int coincidenceCount = 0;

    while (true) {
        clock.Write();  // 每秒输出时间

        // 检测三针重合
        if (clock.IsCoincidence()) {
            coincidenceCount++;
            std::cout << "第" << coincidenceCount << "次重合：";
            clock.Write();
            std::cout << "按任意键继续..." << std::endl;
            _getch();  // Windows
            // Linux/macOS 替换为：
            // char ch;
            // system("stty raw");
            // ch = getchar();
            // system("stty cooked");
        }

        // 检测整点报时
        if (clock.IsHour()) {
            std::cout << "整点报时：现在是 " << clock.GetHrs() << " 点整" << std::endl;
            std::cout << "按任意键继续..." << std::endl;
            _getch();  // Windows
        }

        clock.Increment();  // 时间递增

        // 结束条件：24小时后停止
        if (clock.GetHrs() == 0 && clock.GetMins() == 0 && clock.GetSecs() == 0 && coincidenceCount > 0) {
            break;
        }
    }

    return 0;
}
