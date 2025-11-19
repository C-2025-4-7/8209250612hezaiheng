#include<iostream>
using namespace std;
int main()
{
	unsigned int testlinint = 65534;
	cout << "output in Oct unsigned int type:" << oct << testlinint << endl;
	double realNum = 123.789;
	cout << "实数" << realNum << "转换为int:" << dec << static_cast<int>(realNum) << endl;
	return 0;
}