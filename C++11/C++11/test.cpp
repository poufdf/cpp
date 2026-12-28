#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<stack>
#include<vector>
using namespace std;

class Date
{
public:
	Date(int year, int month, int day)
		:_year(year),
		_month(month),
		_day(day){ }

private:
	int _year;
	int _month;
	int _day;

};

//{}初始化
void Test1()
{
	int a = { 1 };//等价于int a = 1
	int b{ 2 };// '='可以省略
	cout << a << ' ' << b << endl;
	Date d1(2026, 12, 27);
	Date d2 = { 2026,12,27 };
	Date d3{ 2026,12,27 };
	vector<int> v1{ 1,2,3,4,5 };
	vector<int> v2({10,9,8,7,6 });
	vector<int> v3 = { 1,3,6,5,6 };
	for (auto& x : v1)
	{
		cout << x << ' ';
	}
	cout << endl;
}

//右值引用
void Test2()
{
	int a = 1;
	int& aa = a;//普通左值引用
	//int& aaa = 2;//错误，普通左值引用不能引用右值
	//Date& d1 = Date(2026, 12, 28);//错误，普通左值引用不能引用临时对象
	const Date& d1 = Date(2026, 12, 29);//const引用可以绑右值，但只能读，不能修改
	Date&& d2 = Date(2026, 12, 28);//右值引用专门绑定右值,可以修改
	int&& c = 10;
	c = 20;
	const int& d = 20;
}



int main()
{
	//Test1();
	Test2();

	return 0;
}