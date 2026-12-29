// Week 1  杨易京  2026302192084
#include<iostream>
#include<cstdlib>
using namespace std;

// 1. 每算完一档，只把剩余的利润交给下一档。
void bonus()
{
    double profit;
    cout<<"请输入利润：（万元）"<<endl;
    cin>>profit;
    if(profit<0){
        cout<<"输入不合法，即将返回..."<<endl;
        return;
    }

    double money=0;
    if(profit>100){
        money=money+(profit-100)*0.01;
        profit=100;
    }
    if(profit>60){
        money=money+(profit-60)*0.015;
        profit=60;
    }
    if(profit>40){
        money=money+(profit-40)*0.03;
        profit=40;
    }
    if(profit>20){
        money=money+(profit-20)*0.05;
        profit=20;
    }
    if(profit>10){
        money=money+(profit-10)*0.075;
        profit=10;
    }
    money=money+profit*0.1;
    cout<<"发放奖金："<<money<<"万元"<<endl;
}

void movie()
{
    int score;
    cout<<"请输入电影打分：(0~10分)"<<endl;
    cin>>score;
    if(score<0||score>10){
        cout<<"输入不合法，即将返回..."<<endl;
    }else if(score>=9){
        cout<<"你认为电影经典"<<endl;
    }else if(score>=7){
        cout<<"你认为电影非常好"<<endl;
    }else if(score>=5){
        cout<<"你认为电影一般"<<endl;
    }else{
        cout<<"你认为电影烂片"<<endl;
    }
}

void palindrome()
{
    int number;
    cout<<"请输入一个非负整数："<<endl;
    cin>>number;
    if(number<0){
        cout<<"输入不合法，即将返回..."<<endl;
        return;
    }

    int left=number;
    long long reversed=0;
    while(left>0){
        int digit=left%10;
        reversed=reversed*10+digit;
        left=left/10;
    }
    if(reversed==number){
        cout<<"这个数字是回文数！"<<endl;
    }else{
        cout<<"这个数字不是回文数！"<<endl;
    }
}

void flowers()
{
    cout<<"水仙花数有以下："<<endl;
    for(int n=100;n<=999;n++){
        int a=n/100;
        int b=n/10%10;
        int c=n%10;
        int sum=a*a*a+b*b*b+c*c*c;
        if(sum==n){
            cout<<n<<endl;
        }
    }
}

void series()
{
    int a,n;
    cout<<"请输入正整数a （数列第一项）"<<endl;
    cin>>a;
    cout<<"请输入正整数n （数列项数）"<<endl;
    cin>>n;
    if(a<=0||n<=0){
        cout<<"输入不合法，即将返回..."<<endl;
        return;
    }

    unsigned long long term=0;
    unsigned long long total=0;
    cout<<"数列belike:";
    for(int i=1;i<=n;i++){
        term=term*10+a;
        total=total+term;
        cout<<term<<",";
    }
    cout<<endl;
    cout<<"和为："<<total<<endl;
}

void table()
{
    cout<<"9*9口诀表："<<endl;
    for(int row=1;row<=9;row++){
        for(int col=row;col<=9;col++){
            int product=row*col;
            cout<<row<<"*"<<col<<"="<<product<<"  ";
        }
    }
    cout<<endl;
}

void rabbits()
{
    // 按月龄统计对数。满三个月的兔子每月生一对。
    int first=1;
    int second=0;
    int adult=0;
    for(int month=1;month<=20;month++){
        int pairs=first+second+adult;
        cout<<"第"<<month<<"月兔子总数："<<pairs*2<<endl;

        adult=adult+second;
        second=first;
        first=adult;
    }
}

void peaches()
{
    for(int start=10;start<=9999;start++){
        int rest=start;
        int day=1;
        while(day<10&&rest>0&&rest%2==0){
            rest=rest/2-1;
            day++;
        }
        if(day==10&&rest==1){
            cout<<"找到了，第一天摘了"<<start<<"个桃子"<<endl;
            return;
        }
    }
    cout<<"出错了 还没找到 即将退出"<<endl;
}

int main()
{
#ifdef _WIN32
    if(sizeof("中")==4){
        system("chcp 65001 >nul");
    }
#endif
    int choice;
    while(true){
        system("cls");
        cout<<"输入一个数字："<<endl;
        cout<<"0：退出 1：利润计算 2：电影评价 ";
        cout<<"3：回文数判断 4.寻找三位水仙花数"<<endl;
        cout<<"5.构造数列求和 6.9*9口诀表 ";
        cout<<"7.生兔子问题 8.摘桃子问题"<<endl;
        if(!(cin>>choice)){
            return 0;
        }
        system("cls");
        switch(choice){
            case 0:
                cout<<"即将退出"<<endl;
                return 0;
            case 1:
                bonus();
                break;
            case 2:
                movie();
                break;
            case 3:
                palindrome();
                break;
            case 4:
                flowers();
                break;
            case 5:
                series();
                break;
            case 6:
                table();
                break;
            case 7:
                rabbits();
                break;
            case 8:
                peaches();
                break;
            default:
                cout<<"输入不对，即将退出"<<endl;
                return 0;
        }
        system("pause");
    }
}
