#include <iostream>
#include <string>
#include <cctype>  // 补充缺失的头文件

using namespace std;

//遍历字符串
void CountLetters(const string &s, int & letter, int & space, int &digit, int & other){
    for(size_t i = 0;i < s.length();i++){
        char ch = s[i];
        if(isalpha(ch))
        {
            letter++;
        }else if(isspace(ch))
        {
            space++;
        }else if(isdigit(ch))
        {
            digit++;
        }else
        {
            other++;
        }
    }
}

int main()
{
    // 删除未使用的变量 char c
    int letters = 0, space = 0, digit = 0, other = 0;
    cout << "Enter one line:" << endl;
    string s;  // 定义之前未定义的变量 s
    getline(cin, s);
    CountLetters(s, letters, space, digit, other);
    cout << "letter:" << letters
         << ", space:" << space
         << ", digit:" << digit
         << ", other:" << other << endl;
    return 0;
}
