#pragma once
#include<iostream>
#include<stack>
#include<vector>
using namespace std;

//测试移动构造
class MyBuffer {
public:
    int* _data;
    int _size;

    // 普通构造
    MyBuffer(int size) : _size(size) {
        _data = new int[size];
        for (int i = 0; i < size; ++i) _data[i] = i + 1;
        cout << "  [普通构造] 申请了 " << size << " 个 int\n";
    }

    // 拷贝构造（参数是 const 左值引用）
    MyBuffer(const MyBuffer& other) : _size(other._size) {
        _data = new int[_size];
        for (int i = 0; i < _size; ++i) _data[i] = other._data[i];
        cout << "  [拷贝构造] 重新 new 内存，把数据全抄了一遍（慢）\n";
    }

    // 移动构造（参数是右值引用 T&&）
    MyBuffer(MyBuffer&& other) noexcept : _data(other._data), _size(other._size) {
        other._data = nullptr; // 关键：把原对象的指针置空，防止它析构时把内存释放掉
        other._size = 0;
        cout << "  [移动构造] 直接抢走指针，原对象置空（极快）\n";
    }

    ~MyBuffer() {
        delete[] _data; // 就算 _data 是 nullptr，delete[] nullptr 也是安全的
    }
};

MyBuffer createBuffer() {
    MyBuffer temp(3); // 局部对象，函数结束就销毁
    return temp;      // 返回局部对象，C++11 会当作右值触发移动（或直接 NRVO 优化）
}



