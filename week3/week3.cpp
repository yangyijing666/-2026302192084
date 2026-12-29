// Week 3  杨易京  2026302192084
#include<iostream>
#include<cstdlib>
using namespace std;

// 题目1：变量的作用域与可见性
int x=5;
int y=7;

void myFunction();

int task1()
{
    cout<<"x from main"<<x<<endl;
    cout<<"y from main"<<y<<endl;

    myFunction();
    cout<<"Back from myFunction!"<<endl<<endl;

    cout<<"x from main"<<x<<endl;
    cout<<"y from main"<<y<<endl;
    return 0;
}

void myFunction()
{
    int y=10;
    // x 取全局变量的值，y 取本函数里的值。
    cout<<"x from myFunction"<<x<<endl;
    cout<<"y from myFunction"<<y<<endl<<endl;
}

// 题目2：类的静态成员
class Cat
{
private:
    static unsigned int count;
public:
    static void addCat();
    static unsigned int getCount();
};

unsigned int Cat::count=0;

void Cat::addCat()
{
    count=count+1;
}

unsigned int Cat::getCount()
{
    return count;
}

int task2()
{
    unsigned int number=Cat::getCount();
    cout<<"num of cats:"<<number<<endl;
    Cat::addCat();
    number=Cat::getCount();
    cout<<"num of cats:"<<number<<endl;
    return 0;
}

// 题目3：友元与多文件程序
// friends.h
class X;

class Y
{
public:
    void g(X*p);
};

class Z
{
public:
    void f(X*p);
};

void h(X*p);

class X
{
private:
    int i;
public:
    X();
    int getValue();
    friend void Y::g(X*p);
    friend class Z;
    friend void h(X*p);
};

// friends.cpp
X::X()
{
    i=0;
}

int X::getValue()
{
    return i;
}

void Y::g(X*p)
{
    p->i=p->i+1;
}

void Z::f(X*p)
{
    p->i=p->i+5;
}

void h(X*p)
{
    p->i=p->i+10;
}

// main.cpp
int task3()
{
    X data;
    Y first;
    Z second;
    X*p=&data;

    cout<<"i初始值："<<data.getValue()<<endl;
    first.g(p);
    cout<<"g(X*)调用后i的值："<<data.getValue()<<endl;
    second.f(p);
    cout<<"f(X*)调用后i的值："<<data.getValue()<<endl;
    h(p);
    cout<<"h(X*)调用后i的值："<<data.getValue()<<endl;
    return 0;
}

int main()
{
#ifdef _WIN32
    if(sizeof("中")==4){
        system("chcp 65001 >nul");
    }
#endif
    cout<<"1. 变量的作用域与可见性"<<endl;
    cout<<"2. 类的静态成员"<<endl;
    cout<<"3. 友元与多文件程序"<<endl;
    cout<<"0. 退出"<<endl;
    cout<<"请选择题目编号："<<endl;
    int choice;
    if(!(cin>>choice)){
        return 0;
    }
    switch(choice){
        case 0:
            return 0;
        case 1:
            return task1();
        case 2:
            return task2();
        case 3:
            return task3();
        default:
            cout<<"题目编号无效"<<endl;
            return 0;
    }
}
