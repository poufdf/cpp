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


int main()
{
	Test1();

	return 0;
}