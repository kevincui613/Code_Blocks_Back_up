#include <iostream>
#include <fstream>
#include <iomanip>
#include <cctype>  // for tolower()

using namespace std;

int main() {
    ifstream infile("input.txt");

    if (!infile) {
        cerr << "Error: Cannot open file input.txt" << endl;
        return 1;
    }

    int letterCount[26] = {0};  // 存储 a~z 的频率
    int totalLetters = 0;

    char ch;
    while (infile.get(ch)) {
        if (isalpha(ch)) {
            ch = tolower(ch);  // 统一转换为小写
            letterCount[ch - 'a']++;
            totalLetters++;
        }
    }

    infile.close();

    cout << fixed << setprecision(2);

    for (int i = 0; i < 26; ++i) {
        char letter = 'a' + i;
        double percent = (totalLetters == 0) ? 0.0 : (letterCount[i] * 100.0 / totalLetters);
        cout << letter << " " << percent << "%" << endl;
    }

    return 0;
}
