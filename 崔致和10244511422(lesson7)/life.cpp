#include "life.h"

// 初始化生命网格：从用户输入读取存活细胞坐标
void Life::initialize() {
    // 1. 清空网格
    for (int i = 0; i < maxrow + 2; i++) {
        for (int j = 0; j < maxcol + 2; j++) {
            grid[i][j] = 0;
        }
    }

    // 2. 提示用户输入
    cout << "Welcome to Conway's game of Life." << endl;
    cout << "This game uses a grid of size " << maxrow << " by " << maxcol << "." << endl;
    cout << "Each cell can either be occupied by an organism (1) or not (0)." << endl;
    cout << "List the coordinates for living cells (row, col). Terminate with -1 -1." << endl;

    int row, col;
    while (true) {
        // 输入校验：确保用户输入整数
        if (!(cin >> row >> col)) {
            cin.clear();  // 清除错误状态
            string trash;
            getline(cin, trash);  // 清空无效输入
            cout << "Row or col must be integer! Re-enter: ";
/*
if(!cin)
{
    cout<<"......"<<endl;
    cin.clear();
    cin.ignore(INT_MAX,'\n');//          流挂起
}

*/
            continue;
        }

        // 检查边界
        if (row == -1 && col == -1) break;  // 终止条件
        if (row <= 0 || row > maxrow || col <= 0 || col > maxcol) {
            cout << (row <= 0 || row > maxrow ? "Row " : "Column ")
                 << (row <= 0 || row > maxrow ? row : col)
                 << " is out of range. Re-enter: ";
            continue;
        }

        // 标记存活细胞
        grid[row][col] = 1;
    }
}

// 打印当前生命网格状态
/*void Life::print() {
    cout << "\nThe current Life configuration is:" << endl;
    // 打印行分隔线（可选，增强可读性）
    for (int j = 0; j < maxcol + 2; j++) cout << "-";
    cout << "\n";

    for (int i = 1; i <= maxrow; i++) {  // 跳过边界行（0和maxrow+1）
        for (int j = 1; j <= maxcol; j++) {  // 跳过边界列（0和maxcol+1）
            cout << (grid[i][j] ? '*' : ' ');  // 1→*，0→空格
        }
        cout << "\n";  // 换行
    }

    // 打印行分隔线（可选）
    for (int j = 0; j < maxcol + 2; j++) cout << "-";
    cout << "\n";
}*/

// 打印当前生命网格状态
void Life::print() {
    cout << "\nThe current Life configuration is:" << endl;
    // 打印顶部边界线，用 - 填充整个宽度（包括边界列）
    for (int j = 0; j < maxcol + 2; j++) {
        cout << "-";
    }
    cout << "\n";

    for (int i = 1; i <= maxrow; i++) {  // 遍历有效行（跳过边界行 0 和 maxrow + 1）
        // 打印左侧边界 -
        cout << "-";
        for (int j = 1; j <= maxcol; j++) {  // 遍历有效列（跳过边界列 0 和 maxcol + 1）
            // 存活细胞打印 *，死亡细胞打印 -（原空白部分改为 -）
            cout << (grid[i][j] ? "*" : "-");
        }
        // 打印右侧边界 -
        cout << "-\n";
    }

    // 打印底部边界线，用 - 填充整个宽度（包括边界列）
    for (int j = 0; j < maxcol + 2; j++) {
        cout << "-";
    }
    cout << "\n";
}

// 更新生命网格到下一代（ Conway 规则 ）
void Life::update() {
    int new_grid[maxrow + 2][maxcol + 2] = {0};  // 存储下一代状态

    for (int i = 1; i <= maxrow; i++) {
        for (int j = 1; j <= maxcol; j++) {
            int neighbors = neighbor_count(i, j);  // 获取邻居数量

            // Conway 生命游戏规则：
            if (grid[i][j] == 1) {  // 当前细胞存活
                new_grid[i][j] = (neighbors == 2 || neighbors == 3) ? 1 : 0;
            } else {  // 当前细胞死亡
                new_grid[i][j] = (neighbors == 3) ? 1 : 0;
            }
        }
    }

    // 将 new_grid 复制回 grid
    for (int i = 1; i <= maxrow; i++) {
        for (int j = 1; j <= maxcol; j++) {
            grid[i][j] = new_grid[i][j];
        }
    }
}

// 计算 (row, col) 周围的存活邻居数量（8邻域）
int Life::neighbor_count(int row, int col) {
    int count = 0;
    // 遍历 3×3 邻域（含自身，但自身会被排除）
    for (int i = row - 1; i <= row + 1; i++) {
        for (int j = col - 1; j <= col + 1; j++) {
            count += grid[i][j];  // 1→计数，0→不影响
        }
    }
    count -= grid[row][col];  // 减去自身（如果存活）
    return count;
}
