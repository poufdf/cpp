#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
	
void Test1()
{
	string s;
	//cin >> s;读到空格会停止
	//getline(cin, s);//可以读空格
	//cout << s;
	string s1("abcdef");
	for (auto& x : s1)
	{
		cout << x;
	}
	cout << endl;
	s1 += "-hello world";
	s1.push_back('a');
	s1.push_back('b');
	s1.pop_back();
	s1.append("kjd");
	s1.clear();;
	s1 = "hello";
	string s2 = "world";
	s = s1 + s2;
	cout << s << endl;
	size_t pos = s.find("hell");
	cout << pos << endl;
	string::iterator it = find(s.begin(), s.end(), 'l');
	cout << *it << endl;
	string s3 = s.substr(0, 5);
	cout << s3 << endl;
	s3.insert(s3.end(), 'w');
	s3.insert(6, "orld");
	//s3.erase(s3.begin()+1,s3.end());
	cout << s3 << endl;
	sort(s3.begin(), s3.end());
	cout << s3 << endl;
	string s4 = to_string(12345);
	cout << s4 << endl;
	int a = stoi(s4);
	cout << a << endl;
	string s6 = "hello";
	s6.replace(0, 5, "world");
	cout << s6 << endl;
	s6.resize(10);
	cout << s6[0] << s6[1] << s6[2] << s6[3] << s6[4] << endl;

}


int main()
{
	Test1();
	
	return 0;
}