#include <iostream>
using namespace std;

class Point
{
private:
    int x;
    int y;
public:
    Point(int i = 0, int j = 0) : x(i), y(j) {}    // 构造函数
    void setPoint(int i, int j)                    // 设置点坐标
    {
        x = 60 + i;
        y = 80 + j;
    }
    void display() const                           // 显示坐标
    {
        cout << "坐标点：(" << x << ", " << y << ")" << endl;
    }
};
int main()
{
    Point p1(60, 80);                              // 使用构造函数初始化为(60, 80)
    cout << "初始坐标：" << endl;
    p1.display();
    p1.setPoint(10, 20);                           // 修改坐标
    cout << "\n修改后的坐标：" << endl;
    p1.display();
    Point p2;                                      // 创建另一个点并测试
    p2.setPoint(-5, 15);
    cout << "\n第二个点的坐标：" << endl;
    p2.display();
    return 0;
}