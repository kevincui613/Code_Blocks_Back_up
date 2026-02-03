#include <iostream>
#include <string>

using namespace std;

int main() {
    const string s1 = "I and li4 and zhang3 and wang2 went to the land yesterday.\nhello ,world";
    const string s2 = "and";

    size_t pos = s1.find(s2);  // 查找第一次出现的位置
    int count = 1;             // 用于计数输出第几次找到

    while (pos != string::npos) {
        cout << count << ". \"" << s2 << "\" is at position " << pos << endl;
        pos = s1.find(s2, pos + 1);  // 从下一个字符继续查找
        count++;
    }
    return 0;
}
