#include "cicle.h"
// 用于文件操作
#include <fstream>
// 用于输入输出
#include <iostream>

int main() {
    // 打开存储圆信息的文件，文件名为 "information.txt"，以二进制读模式打开
    std::ifstream fin("infomation.txt", std::ios::binary);
    if (!fin) {
        std::cout << "read file error" << std::endl;
        return 1;
    }

    float r, x, y;
    // 从文件中读取圆的半径、圆心 x 坐标、圆心 y 坐标
    while (fin >> r >> x >> y) {
        // 创建 Circle 对象，并用读取到的数据初始化
        Circle tmp(r, x, y);
        // 输出圆的信息（半径、坐标、面积、周长等）
        tmp.print();
        std::cout << std::endl;
    }

    // 关闭文件
    fin.close();
    return 0;
}
