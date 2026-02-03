#ifndef LIFE_H
#define LIFE_H

#include <iostream>
using namespace std;

const int maxrow = 20, maxcol = 60;  // 网格尺寸（20行×60列）

class Life {
public:
    void initialize();  // 初始化生命网格
    void print();       // 打印当前生命网格状态
    void update();      // 更新生命网格到下一代

private:
    int grid[maxrow + 2][maxcol + 2];  // 额外行列用于边界处理
    int neighbor_count(int row, int col);    // 计算邻居数量
};

#endif // LIFE_H
