#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

void gcd_lcm(int a, int b, int& g, int& l) {
    g = gcd(a, b);
    l = (a * b) / g;
}

int main() {
    int m, n;
    cout << "输入两个自然数 m 和 n: ";
    cin >> m >> n;

    int g, l;
    gcd_lcm(m, n, g, l);

    cout << "最大公约数: " << g << endl;
    cout << "最小公倍数: " << l << endl;

    return 0;
}