#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
#include<algorithm>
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
void Test2()
{
	vector<int> v = { 46,2,267,3,4372,1637,20,236};
	v.push_back(40);
	v.push_back(30);
	v.insert(v.begin(), 100);
	v.insert(v.begin(), 200);
	v.pop_back();
	int vcount = count(v.begin(), v.end(), 90);
	for (auto& x : v)
	{
		cout << x << ' ';
	}
	cout << endl;
	v.erase(v.begin(), v.begin() + 2);
	vector<int>::iterator it2 = v.begin();
	while (it2 != v.end())
	{
		cout << *(it2) << ' ';
		it2++;
	}
	cout << endl;
	sort(v.begin(), v.end(), greater<int>());
	for (auto& x : v)
	{
		cout << x << ' ';
	}
	cout << endl;


}
void Test3()
{
	vector<int> v({ 1,1,2,2,3,3,4,5,5 });
	//排序加去重
	sort(v.begin(), v.end());
	v.erase(unique(v.begin(), v.end()), v.end());
	for (auto& x : v)
	{
		cout << x << ' ';
	}
	cout << endl;
	bool ok = binary_search(v.begin(), v.end(), 2);//二分查找
	cout << ok << endl;
	vector<int> v1 = { 1,2,3,4,5,5,5,5,6,7 };
	vector<int>::iterator l = lower_bound(v1.begin(), v1.end(), 5);
	vector<int>::iterator r = upper_bound(v1.begin(), v1.end(), 5);
	cout << (l - v1.begin()) << ' ' << (r - v1.begin()) << endl;

}

void Test4()
{
	vector<int> v = { 0,1,2,3,4,5,6 };
	vector<int> sum(10);
	for (int i = 1; i < v.size(); i++)
	{
		sum[i] = sum[i - 1] + v[i];
	}
	for (int i = 1; i < v.size(); i++)
	{
		cout << sum[i] << ' ';
	}
	cout << endl;
	vector<int> dif(10);
	for (int i = 1; i < v.size(); i++)
	{
		dif[i] = v[i] - v[i - 1];
	}
	for (int i = 1; i < v.size(); i++)
	{
		cout << dif[i] << ' ';
	}
	cout << endl;
	for (int i = 1; i < v.size(); i++)
	{
		dif[i] = dif[i - 1] + dif[i];
	}
	for (int i = 1; i < v.size(); i++)
	{
		cout << dif[i] << ' ';
	}
	cout << endl;

}


int main()
{
	//Test1();
	//Test2();
	//Test3();
	Test4();
	return 0;
}