#ifndef CICLE_H_INCLUDED
#define CICLE_H_INCLUDED

// 定义 Circle 结构体（类）
struct Circle {
public:
    // 无参构造函数
    Circle();
    // 带参构造函数，用于初始化半径和圆心坐标
    Circle(float r, float x, float y);

    // 计算圆面积的函数
    float area();
    // 计算圆周长的函数
    float circumference();
    // 输出圆信息（半径、圆心坐标等）的函数
    void print();

private:
    // 圆的半径
    float radius;
    // 圆心的 x 坐标
    float pointX;
    // 圆心的 y 坐标
    float pointY;
};



#endif // CICLE_H_INCLUDED
