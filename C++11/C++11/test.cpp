#define _CRT_SECURE_NO_WARNINGS
#include"Mybuffer.h"
#include<vector>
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
void Test3()
{
	MyBuffer* a = new MyBuffer(3);
	MyBuffer b(5);
	MyBuffer e(b);//拷贝构造
	MyBuffer c(move(b));//移动构造
	MyBuffer d(MyBuffer(6));//编译器直接优化成了普通构造d

}

//引用折叠
template<class T>
void func(T&& t)
{
	int a = 0;
	T x = a;
	cout << &a << endl;
	cout << &x << endl;

}
void print(const int& x)
{
	cout << "const 左值引用" << endl;
}
void print(int&& x)
{
	cout << "右值引用" << endl;
}

void Test4()
{
	//int a = 0;
	//func(a);//T推导为int&,a与x地址一样

	//func(20);//T推导为int,a与x地址不一样

	int b = 0;
	print(b);
	int&& r = 20;
	print(r);//经典大坑:r的属性依旧为左值，匹配const int&
	print(20);

	
}

//可变参数模板
template<class ...Args>
void count(Args&&... args)
{
	cout << sizeof...(args) << endl;
}

//一定要记得写空参的函数调用，递归才会停止
void Print()
{

}

//可变参数模板的解包:先传第一个参数，剩下的继续递归传递
template<class T,class ...Args>
void Print(T first,Args ...rest)
{
	cout << first << ' ';
	Print(rest...);
}



void Test5()
{
	//count(1,2,3);
	Print(1, 2, 3, 4, 5);
	cout << endl;
	Print(1, 'h', "hello", 2.2);
}

class Person
{
public:
	Person(string name, int age)
		:_name(name)
		,_age(age)
	{
		cout << "普通构造" << endl;
	}

	Person(const Person& p)
		:_name(p._name)
		, _age(p._age)
	{
		cout << "拷贝构造" << endl;
	}

	Person(Person&& p)
		:_name(move(p._name))
		,_age(p._age)
	{
		cout << "移动构造" << endl;
	}
private:
	string _name;
	int _age;

};

void Test6()
{
	vector<Person> v;
	Person p("李四", 20);
	v.push_back(p);
	cout << "******" << endl;
	v.push_back({ "张三",18 });

}

int main()
{
	//Test1();
	//Test2();
	//Test3();
	//Test4();
	//Test5();
	Test6();
	return 0;
}