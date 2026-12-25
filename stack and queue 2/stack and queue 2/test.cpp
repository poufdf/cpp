#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<stack>
#include<queue>

using namespace std;

void Test1()
{
	stack<int> st;
	st.push(1);
	st.push(2);
	st.push(3);
	st.push(4);
	while (!st.empty())
	{
		cout << st.top() << ' ';
		st.pop();
	}

}

void Test2()
{
	queue<int> q;
	q.push(1);
	q.push(2);
	q.push(3);
	q.push(4);
	queue<int> q2(q);
	while (!q.empty())
	{
		cout << q.front() << ' ';
		q.pop();
	}
	cout << endl;
	while (!q2.empty())
	{
		//cout << q2.back() << ' ';
		cout << q2.front() << ' ';
		q2.pop();
	}
}

void Test3()
{
	priority_queue<int> pq;//第二个和第三个模板参数缺省值为vector<int>,less<int>
	//priority_queue<int,vector<int>,less<int>> pq;
	pq.push(2);
	pq.push(6);
	pq.push(8);
	pq.push(10);
	while (!pq.empty())
	{
		cout << pq.top() << ' ';
		pq.pop();
	}
	cout << endl;
	priority_queue<int, vector<int>, greater<int>> pq2;
	pq2.push(10);
	pq2.push(8);
	pq2.push(6);
	pq2.push(2);
	while (!pq2.empty())
	{
		cout << pq2.top() << ' ';
		pq2.pop();
	}

}

int main()
{
	//Test1();
	//Test2();
	Test3();
	return 0;
}