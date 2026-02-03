#ifndef UTILITY_H
#define UTILITY_H

#include <iostream>
#include <string>
using namespace std;

void instructions();

bool user_says_yes();

/*// 打印游戏说明
void instructions() {
    cout << "Conway's Game of Life Instructions:" << endl;
    cout << "1. 输入存活细胞的坐标 (row, col)，输入 -1 -1 结束初始化。" << endl;
    cout << "2. 程序会自动计算每一代的细胞状态变化。" << endl;
    cout << "3. 按 y 继续查看下一代，按 n 退出。" << endl;
}

// 询问用户是否继续（返回 true/false）
bool user_says_yes() {
    char response;
    do {
        cout << "(y,n)? ";
        cin >> response;
        response = tolower(response);  // 转为小写
    } while (response != 'y' && response != 'n');  // 只接受 y/n

    return (response == 'y');
}
*/
#endif // UTILITY_H
