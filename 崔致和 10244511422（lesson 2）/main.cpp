#include <iostream>
#include <iomanip>  // 引入 setw

using namespace std;

int main() {
    int width, height;
    char inner;

    // 输入宽和高
    cout << "please input the width and height:" << endl;
    cin >> width >> height;

    // 输入内部字符
    cout << "please input the inner letter:" << endl;
    cin >> inner;

    // 打印
    for (int row = 0; row < height; ++row) {
        for (int col = 0; col < width; ++col) {
            if (row == 0 || row == height - 1 || col == 0 || col == width - 1)
                cout << setw(2) << '*';
            else
                cout << setw(2) << inner;
        }
        cout << endl;
    }
    return 0;
}
