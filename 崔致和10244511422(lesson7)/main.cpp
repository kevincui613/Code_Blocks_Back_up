#include "life.h"
#include "utility.h"  // 包含 instructions() 和 user_says_yes()

int main() {
    Life configuration;  // 创建生命游戏对象
    instructions();      // 打印游戏说明
    configuration.initialize();  // 初始化生命网格
    configuration.print();       // 打印初始状态

    cout << "Continue viewing new generations? " << endl;
    while (user_says_yes()) {    // 循环：用户确认则继续
        configuration.update();  // 更新到下一代
        configuration.print();   // 打印当前代状态
        cout << "Continue viewing new generations? " << endl;
    }

    cout << "Game ended." << endl;
    return 0;
}
