// Week 6  杨易京  2026302192084
#include<iostream>
#include<cstdlib>
using namespace std;

// 题目1：抽象图形类与虚函数
class Shape
{
public:
    virtual float getArea()=0;
    virtual float getPerim()=0;
};

class Rectangle:public Shape
{
private:
    float length;
    float width;
public:
    Rectangle(float a,float b)
    {
        length=a;
        width=b;
    }

    float getArea()
    {
        float area=length*width;
        return area;
    }

    float getPerim()
    {
        float longSides=2*length;
        float shortSides=2*width;
        return longSides+shortSides;
    }
};

class Circle:public Shape
{
private:
    float radius;
public:
    Circle(float r)
    {
        radius=r;
    }

    float getArea()
    {
        float area=3.1415926*radius*radius;
        return area;
    }

    float getPerim()
    {
        float length=2*3.1415926*radius;
        return length;
    }
};

int task1()
{
    float length,width;
    cout<<"输入矩形长"<<endl;
    cin>>length;
    cout<<"输入矩形宽"<<endl;
    cin>>width;
    Rectangle box(length,width);
    float area=box.getArea();
    float perimeter=box.getPerim();
    cout<<"矩形的面积："<<area;
    cout<<"  周长："<<perimeter<<endl;

    float radius;
    cout<<"输入圆半径"<<endl;
    cin>>radius;
    Circle disk(radius);
    area=disk.getArea();
    perimeter=disk.getPerim();
    cout<<"圆的面积："<<area;
    cout<<"  周长："<<perimeter<<endl;
    return 0;
}

// 题目2：Point类的自增、自减运算符
class Point
{
private:
    int x;
    int y;
public:
    Point(int a,int b)
    {
        x=a;
        y=b;
    }

    // 四种操作都先保存原坐标，再修改当前点。
    Point operator++()
    {
        Point old(x,y);
        x=x+1;
        y=y+1;
        return old;
    }

    Point operator++(int)
    {
        Point old(x,y);
        x=x+1;
        y=y+1;
        return old;
    }

    Point operator--()
    {
        Point old(x,y);
        x=x-1;
        y=y-1;
        return old;
    }

    Point operator--(int)
    {
        Point old(x,y);
        x=x-1;
        y=y-1;
        return old;
    }

    void print()
    {
        cout<<"x:"<<x;
        cout<<" y:"<<y<<endl;
    }
};

int task2()
{
    Point p(5,5);
    p.print();

    p++;
    p.print();
    ++p;
    p.print();

    p--;
    p.print();
    --p;
    p.print();
    return 0;
}

int main()
{
#ifdef _WIN32
    if(sizeof("中")==4){
        system("chcp 65001 >nul");
    }
#endif
    cout<<"1. 抽象图形类与虚函数"<<endl;
    cout<<"2. Point类的自增、自减运算符"<<endl;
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
