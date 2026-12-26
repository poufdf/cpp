#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<set>
#include<vector>
#include<map>

using namespace std;

void Test1()
{
	set<int> s1 = { 2,3,7,3,1,8,3,5,12,2,8 };
	for (auto& x : s1)
	{
		cout << x << ' ';
	}
	cout << endl;
	vector<int> v1 = { 2,6,7,2,1,7,2,7,4,2,7,1 };
	set<int> s2(v1.begin(), v1.end());
	s2.insert(8);
	s2.insert(10);
	s2.erase(1);
	for (auto& x : s2)
	{
		cout << x << ' ';
	}
	cout << endl;
	set<int>::iterator it1 = s1.begin();
	while (it1 != s1.end())
	{
		cout << *it1 << ' ';
		it1++;
	}
	cout << endl;

}

void Test2()
{
	map<string, int> m1;
	m1.insert({ "苹果",0 });
	m1.insert({ "香蕉",0 });
	m1.insert({ "西瓜",0 });
	m1["西瓜"] = 10;
	m1.erase("香蕉");
	m1["橘子"] = 20;
	for (auto& x : m1)
	{
		if (x.first == "苹果")
		{
			x.second++;
		}
		cout << x.first << "个数:" << x.second  << endl;
	}
	cout << endl;
	map<string, int>::iterator it2 = m1.begin();
	while (it2 != m1.end())
	{
		cout << it2->first << "个数为:" << it2->second << endl;
		it2++;
	}

}


int main()
{
	//Test1();
	Test2();


	return 0;
}