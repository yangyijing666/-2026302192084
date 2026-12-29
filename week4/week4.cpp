// Week 4  杨易京  2026302192084
#include<iostream>
#include<cstdlib>
#include<string>
#include<limits>
using namespace std;

// 题目6-20：圆类与指针成员
const double PI=3.1415926535;

class SimpleCircle
{
private:
    int radius;
    const int*itsRadius;
public:
    SimpleCircle(int r=1)
    {
        radius=r;
        itsRadius=&radius;
    }

    double cal_c()
    {
        int r=*itsRadius;
        double length=2*PI*r;
        return length;
    }

    double cal_s()
    {
        int r=*itsRadius;
        double whole=PI*r*r;
        // 按本题样例输出半圆面积。
        return whole/2;
    }
};

int task1()
{
    int radius;
    cout<<"请输入半径："<<endl;
    cin>>radius;
    SimpleCircle circle(radius);

    double length=circle.cal_c();
    double area=circle.cal_s();
    cout<<"周长："<<length;
    cout<<" 面积："<<area<<endl;
    return 0;
}

// 题目6-21：统计英文句子的字符数量
unsigned int countLetters(const char*p)
{
    unsigned int count=0;
    while(*p!='\0'){
        char ch=*p;
        if(ch!=' '&&ch!=','&&ch!='.'){
            count=count+1;
        }
        p++;
    }
    return count;
}

int task2()
{
    string sentence;
    cout<<"请输入一句英文："<<endl;
    getline(cin,sentence);

    const char*start=sentence.c_str();
    unsigned int result=countLetters(start);
    cout<<"字母数量："<<result<<endl;
    return 0;
}

// 题目6-22：递归反转字符串
void reverseText(string&text,int left,int right)
{
    if(left>=right){
        return;
    }
    char temp=text[left];
    text[left]=text[right];
    text[right]=temp;
    reverseText(text,left+1,right-1);
}

int task3()
{
    string text;
    cout<<"请输入一个字符串："<<endl;
    getline(cin,text);
    int length=text.size();
    reverseText(text,0,length-1);
    cout<<"反转后："<<text<<endl;
    return 0;
}

int main()
{
#ifdef _WIN32
    if(sizeof("中")==4){
        system("chcp 65001 >nul");
    }
#endif
    cout<<"1. 第6-20题 圆类与指针成员"<<endl;
    cout<<"2. 第6-21题 统计英文句子的字符数量"<<endl;
    cout<<"3. 第6-22题 递归反转字符串"<<endl;
    cout<<"0. 退出"<<endl;
    cout<<"请选择题目编号："<<endl;
    int choice;
    if(!(cin>>choice)){
        return 0;
    }
    // 只清除选题这一行，保留待处理字符串的前导空格。
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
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
