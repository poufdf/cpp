#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<list>
#include<algorithm>
using namespace std;

void Test1()
{
	list<int> l1 = { 70,60,50,40,30,20 };
	//不能用sort(l1.begin(),l1.end()),因为list是双向迭代器
	//而std::sort()里要求是随机迭代器
	//l1.sort();
	l1.push_back(10);
	l1.push_front(80);
	l1.pop_back();
	l1.pop_front();
	list<int>::iterator it1 = find(l1.begin(), l1.end(), 50);
	l1.insert(it1, 80);
	l1.erase(it1);
	for (auto& x : l1)
	{
		cout << x << ' ';
	}
	cout << endl;
	list<int> lt2 = { 10,20,10,50,30,80,10,10 };
	list<int>::iterator it2 = lt2.begin();
	while (it2 != lt2.end())
	{
		if (*(it2) == 10)
		{
			it2 = lt2.erase(it2);
		}
		else
		{
			it2++;
		}

	}
	for (auto& x : lt2)
	{
		cout << x << ' ';
	}
	cout << endl;
	list<int> lt3 = { 10,20,10,50,30,80,10,10 };
	lt3.sort();
	lt3.unique();
	for (auto& x : lt3)
	{
		cout << x << ' ';
	}
	cout << endl;
	cout << "大小为:" << lt3.size() << endl;
}
void Test2()
{
	list<int> a = { 1,2,3 };
	list<int> b = { 4,5,6 };
	//a.merge(b);
	list<int>::iterator it1 = find(a.begin(), a.end(), 2);
	a.splice(a.begin(),a,it1);
	for (auto& x : a)
	{
		cout << x << ' ';
	}
	cout << endl;


}

int main()
{
	//Test1();
	Test2();

	return 0;
}