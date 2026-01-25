#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;

int parseHex(const char* const hexString) {
    int length = strlen(hexString);
    int decimal = 0;

    for (int i = 0; i < length; i++) {
        char ch = toupper(hexString[i]);
        int digit;

        if (ch >= '0' && ch <= '9') {
            digit = ch - '0';
        }
        else if (ch >= 'A' && ch <= 'F') {
            digit = ch - 'A' + 10;
        }
        else {
            return -1;
        }

        decimal = decimal * 16 + digit;
    }

    return decimal;
}

int main() {
    const int MAX_LEN = 20;
    char hex[MAX_LEN];

    cout << "请输入一个十六进制数：";
    cin >> hex;

    int decimal = parseHex(hex);

    if (decimal != -1) {
        cout << "十进制等值为：" << decimal << endl;
    }
    else {
        cout << "这是一个无效的十六进制数！" << endl;
    }

    return 0;
}