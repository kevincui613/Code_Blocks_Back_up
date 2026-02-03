#include "CBrowser.h"
#include "Node.h"
#include <iostream>
#include <string>

using namespace std;

int main() {
    CBrowser<string> browser; // 创建存储字符串的浏览器
    int choice;
    string url;

    cout << "=== 浏览器历史记录模拟 ===" << endl;
    cout << "操作说明：" << endl;
    cout << "1. 输入新网址" << endl;
    cout << "2. 前进" << endl;
    cout << "3. 后退" << endl;
    cout << "4. 显示当前网址" << endl;
    cout << "0. 退出程序" << endl;

    do {
        cout << "\n请输入操作（0-4）：";
        cin >> choice;
        cin.ignore(); // 忽略输入缓冲区中的换行符，避免影响后续getline

        switch (choice) {
            case 1: // 输入新网址
                cout << "请输入网址：";
                getline(cin, url); // 读取用户输入的完整网址（支持空格）
                browser.NewSite(url);
                cout << "已添加网址：" << url << endl;
                break;

            case 2: // 前进
                if (browser.Forward()) {
                    cout << "前进成功，当前网址：" << browser.GetCurrent()->data << endl;
                } else {
                    cout << "无法前进（已到最新记录）" << endl;
                }
                break;

            case 3: // 后退
                if (browser.Back()) {
                    cout << "后退成功，当前网址：" << browser.GetCurrent()->data << endl;
                } else {
                    cout << "无法后退（已到最早记录）" << endl;
                }
                break;

            case 4: // 显示当前网址
                if (browser.GetCurrent() != NULL) {
                    cout << "当前网址：" << browser.GetCurrent()->data << endl;
                } else {
                    cout << "暂无浏览记录" << endl;
                }
                break;

            case 0: // 退出
                cout << "程序已退出" << endl;
                break;

            default:
                cout << "无效操作，请重新输入" << endl;
        }
    } while (choice != 0); // 输入0时退出循环

    return 0;
}
