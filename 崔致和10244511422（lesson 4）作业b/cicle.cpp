#include "cicle.h"
// 用于数学常量 M_PI（如果编译器不支持，可自行定义，如 #define M_PI 3.1415926f）
#include <cmath>
// 用于输入输出
#include <iostream>

// 无参构造函数实现，这里简单初始化半径和圆心坐标为 0
Circle::Circle() : radius(0), pointX(0), pointY(0) {}

// 带参构造函数实现，用传入的参数初始化成员变量
Circle::Circle(float r, float x, float y) : radius(r), pointX(x), pointY(y) {}

// 计算圆面积的函数实现，公式为：π * 半径的平方
float Circle::area() {
    return M_PI * radius * radius;
}

// 计算圆周长的函数实现，公式为：2 * π * 半径
float Circle::circumference() {
    return 2 * M_PI * radius;
}

// 输出圆信息的函数实现，展示半径、圆心坐标、面积和周长
void Circle::print() {
    std::cout << "radius: " << radius
              << " xPoint: " << pointX
              << " yPoint: " << pointY << std::endl;
    std::cout << "area is:" << area() << std::endl;
    std::cout << "circumference is:" << circumference() << std::endl;
}
