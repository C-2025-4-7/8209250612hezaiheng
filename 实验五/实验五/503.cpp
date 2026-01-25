#include <iostream>
using namespace std;
class 长方柱
{
private:
    double length;
    double width;
    double height;
public:
    void set_dimensions()
    {
        cout << "请输入长、宽、高：";
        cin >> length >> width >> height;
    }
    double calculate_volume() const
    {
        return length * width * height;
    }
    void show_volume() const
    {
        cout << "长方柱体积为：" << calculate_volume() << endl;
    }
};
int main()
{
    长方柱 c1, c2, c3;

    cout << "请输入第一个长方柱的尺寸：" << endl;
    c1.set_dimensions();

    cout << "请输入第二个长方柱的尺寸：" << endl;
    c2.set_dimensions();

    cout << "请输入第三个长方柱的尺寸：" << endl;
    c3.set_dimensions();

    cout << "\n三个长方柱的体积分别是：" << endl;
    c1.show_volume();
    c2.show_volume();
    c3.show_volume();

    return 0;
}