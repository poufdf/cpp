#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<unordered_set>
#include<unordered_map>

using namespace std;

void Test1()
{
	unordered_set<int> us1 = {2,36,75,17,14,92,2,2};
	for (auto& x : us1)
	{
		cout << x << ' ';
	}
	cout << endl;
	unordered_set<string> us2;
	us2.insert("雪之下雪乃");
	us2.insert("比企谷八幡");
	us2.insert("由比滨结衣");
	unordered_set<string>::iterator it= us2.find("由比滨结衣");
	us2.erase(it);
	for (auto& x : us2)
	{
		cout << x << ' ';
		
	}
	cout << endl;
	int count = us1.count(2);//unordered_set去重
	int size = us1.size();
	cout << "us1的大小为:" << size << endl;
	cout << "2的个数为:" << count;

}

void Test2()
{
	unordered_map<string, int> ump = { {"苹果",0},{"香蕉",0},{"橘子",0} };
	ump["香蕉"] += 10;
	unordered_map<string, int>::iterator it = ump.find("香蕉");//返回一个pair对象
	cout << "水果:" << (*it).first << ' ' << "数量:" << it->second << endl;
	ump.insert({ "西瓜",0 });
	ump.erase("苹果");
	for (auto& x : ump)
	{
		cout << "水果:" << x.first << ' ' << "数量:" << x.second << endl;
	}
}


int main()
{
	//Test1();
	Test2();
	return 0;
}