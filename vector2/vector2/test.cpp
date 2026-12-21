#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>

using namespace std;

void Test1()
{
	vector<int> v1 = {70,60,50,40,30};
	//vector<int> v2(v1.begin(), v1.end()); vector<int> v2(v1);
	vector<int> v2(v1);
	v2.push_back(20);
	v2.push_back(10);
	for (auto& x: v2)
	{
		cout << x << ' ';
	}
	cout << endl;
	v2.pop_back();
	v2.pop_back();
	//v2.resize(10);
	v2.reserve(10);
	v2.insert(v2.begin(), 80);
	v2.insert(v2.begin() + 3, 65);
	v2.erase(find(v2.begin(), v2.end(), 80));
	for (auto& x : v2)
	{
		cout << x << ' ';
	}
	cout << endl;
	cout << v2.front() << ' ' << *(v2.begin()) << endl;
	cout << v2.back() << ' ' << *(v2.end() - 1) << endl;
	//v2.clear();
	cout << "大小:" << v2.size() << ' ' << "空间:" << v2.capacity() << endl;
	cout << "60个数:" << count(v2.begin(), v2.end(), 60) << endl;

}




int main()
{
	Test1();


	return 0;
}