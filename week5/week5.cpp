// Week 5  杨易京  2026302192084
#include<iostream>
#include<cstdlib>
using namespace std;

// 题目1：图形类的继承
class Shape
{
};

class Rectangle:public Shape
{
private:
    double width;
    double height;
public:
    Rectangle(double w,double h)
    {
        width=w;
        height=h;
    }

    double getArea()
    {
        double area=width*height;
        return area;
    }
};

class Circle:public Shape
{
private:
    double radius;
public:
    Circle(double r)
    {
        radius=r;
    }

    double getArea()
    {
        const double pi=3.1415926;
        double area=pi*radius*radius;
        return area;
    }
};

// 正方形的宽和高相等，面积直接用矩形的算法。
class Square:public Rectangle
{
public:
    Square(double side):Rectangle(side,side)
    {
    }
};

int task1()
{
    double width,height;
    cout<<"请输入矩形宽和高(每输一个回车一次）"<<endl;
    cin>>width;
    cin>>height;
    Rectangle box(width,height);
    cout<<"矩形面积:"<<box.getArea()<<endl;

    double radius;
    cout<<"请输入半径"<<endl;
    cin>>radius;
    Circle disk(radius);
    cout<<"圆面积:"<<disk.getArea()<<endl;

    double side;
    cout<<"请输入边长"<<endl;
    cin>>side;
    Square square(side);
    cout<<"正方形面积:"<<square.getArea()<<endl;
    return 0;
}

// 题目2：同名非虚成员函数
class BaseClass
{
public:
    void fn1();
    void fn2();
};

class DerivedClass:public BaseClass
{
public:
    void fn1();
    void fn2();
};

void BaseClass::fn1()
{
    cout<<"BaseClass fn1!"<<endl;
}

void BaseClass::fn2()
{
    cout<<"BaseClass fn2!"<<endl;
}

void DerivedClass::fn1()
{
    cout<<"DerivedClass fn1!"<<endl;
}

void DerivedClass::fn2()
{
    cout<<"DerivedClass fn2!"<<endl;
}

int task2()
{
    DerivedClass object;
    cout<<"**DerivedClass对象**"<<endl;
    object.fn1();
    object.fn2();

    DerivedClass*derived=&object;
    cout<<"**DerivedClass指针**"<<endl;
    derived->fn1();
    derived->fn2();

    BaseClass*base=&object;
    cout<<"**BaseClass指针**"<<endl;
    base->fn1();
    base->fn2();
    return 0;
}

int main()
{
#ifdef _WIN32
    if(sizeof("中")==4){
        system("chcp 65001 >nul");
    }
#endif
    cout<<"1. 图形类的继承"<<endl;
    cout<<"2. 同名非虚成员函数"<<endl;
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
        default:
            cout<<"题目编号无效"<<endl;
            return 0;
    }
}
