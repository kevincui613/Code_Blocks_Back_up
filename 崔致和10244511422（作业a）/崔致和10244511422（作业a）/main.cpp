#include <iostream>
#include <fstream>
#include <iomanip>  // 用于 fixed 和 setprecision

using namespace std;

int main() {
    ifstream infile("student.txt");  // 文件与程序在同一目录下

    if (!infile) {
        cerr << "Error: Cannot open file student.txt" << endl;
        return 1;
    }

    char gender;
    int age;
    int boyCount = 0, girlCount = 0, totalCount = 0;
    double boySum = 0, girlSum = 0, totalSum = 0;

    // 读取文件内容
    while (infile >> gender >> age) {
        totalSum += age;
        totalCount++;

        if (gender == 'B' || gender == 'b') {
            boySum += age;
            boyCount++;
        } else if (gender == 'G' || gender == 'g') {
            girlSum += age;
            girlCount++;
        }
    }

    infile.close();

    // 设置浮点数输出格式为固定小数点、保留一位小数
    cout << fixed << setprecision(1);

    // 输出结果
    cout << "Average age of Boys: ";
    if (boyCount > 0)
        cout << boySum / boyCount << endl;
    else
        cout << "0.0" << endl;

    cout << "Average age of Girls: ";
    if (girlCount > 0)
        cout << girlSum / girlCount << endl;
    else
        cout << "0.0" << endl;

    cout << "Average age of All Students: ";
    if (totalCount > 0)
        cout << totalSum / totalCount << endl;
    else
        cout << "0.0" << endl;

    return 0;
}

