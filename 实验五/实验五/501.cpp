//#include<iostream>
//using namespace std;
//class Time             // 定义Time类
//{
//public:                // 数据成员为公用的
//		int hour;
//	int minute;
//	int sec;
//};
//int main()
//{
//	Time t1;             //定义t1为Time类对象
//	cin >> t1.hour;      //输入设定的时间
//	cin >> t1.minute;
//	cin >> t1.sec;
//	cout << t1.hour << ":" << t1.minute << ":" << t1.sec << endl;
//	return 0;
//}
#include<iostream> 
using namespace std;
class Time               // 定义Time类
{
private:                 // 数据成员为私有的
    int hour;
    int minute;
    int sec;
public:                  // 成员函数为公用的，在类体内定义成员函数
    void set_time()
    {
        cin >> hour;     //设定输入的时间
        cin >> minute;
        cin >> sec;
    }

    void show_time()
    {
        cout << hour << ":" << minute << ":" << sec << endl;
    }
};
int main()
{
    Time t1;             // 定义t1为Time类对象    
    t1.set_time();       // 通过成员函数输入时间
    t1.show_time();      // 通过成员函数输出时间
    return 0;
}