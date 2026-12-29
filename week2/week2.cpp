// Week 2  杨易京  2026302192084
#include<iostream>
#include<cstdlib>
using namespace std;

short int divide(unsigned short int a,unsigned short int b)
{
    if(b==0){
        return-1;
    }
    short int result=a/b;
    return result;
}

bool isPrime(unsigned int n)
{
    if(n<2){
        return false;
    }
    // 只需检查不超过平方根的因数。
    for(unsigned int i=2;i<=n/i;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int commonDivisor(int a,int b)
{
    int smaller=a;
    if(b<a){
        smaller=b;
    }
    for(int i=smaller;i>=1;i--){
        if(a%i==0&&b%i==0){
            return i;
        }
    }
    return 1;
}

long long commonMultiple(int a,int b)
{
    int larger=a;
    if(b>a){
        larger=b;
    }
    long long value=larger;
    while(value%a!=0||value%b!=0){
        value=value+larger;
    }
    return value;
}

unsigned long long fibonacci(int n)
{
    if(n==1||n==2){
        return 1;
    }
    unsigned long long last=fibonacci(n-1);
    unsigned long long before=fibonacci(n-2);
    return last+before;
}

int getPower(int x,int y)
{
    if(y<0){
        return 0;
    }
    if(y==0){
        return 1;
    }
    int previous=getPower(x,y-1);
    return x*previous;
}

double getPower(double x,int y)
{
    if(y==0){
        return 1.0;
    }
    if(y<0){
        double next=getPower(x,y+1);
        return next/x;
    }
    double previous=getPower(x,y-1);
    return previous*x;
}

void menu()
{
    cout<<"输入一个数字："<<endl;
    cout<<"0：退出 1：除法函数 2：质数判断 ";
    cout<<"3：最大公约数和最小公倍数问题 ";
    cout<<"4.求Fiboonacci级数 5.计算x的y次幂"<<endl;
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
        menu();
        if(!(cin>>choice)){
            return 0;
        }
        system("cls");
        if(choice==0){
            cout<<"即将退出"<<endl;
            return 0;
        }else if(choice==1){
            unsigned short int a,b;
            cout<<"输入第一个参数（非负数）："<<endl;
            cin>>a;
            cout<<"输入第二个参数（非负数）："<<endl;
            cin>>b;
            short int result=divide(a,b);
            cout<<"函数返回结果为："<<result<<endl;
        }else if(choice==2){
            unsigned int n;
            cout<<"输入要判断的数（非负数）："<<endl;
            cin>>n;
            if(isPrime(n)){
                cout<<"这个数是质数"<<endl;
            }else{
                cout<<"这个数不是质数"<<endl;
            }
        }else if(choice==3){
            unsigned short int a,b;
            cout<<"输入第一个数（正整数）："<<endl;
            cin>>a;
            cout<<"输入第二个数（正整数）："<<endl;
            cin>>b;
            if(a==0||b==0){
                cout<<"输入不合法，即将退出"<<endl;
            }else{
                int gcd=commonDivisor(a,b);
                long long lcm=commonMultiple(a,b);
                cout<<"最大公约数："<<gcd;
                cout<<"最小公倍数"<<lcm<<endl;
            }
        }else if(choice==4){
            int n;
            cout<<"输入index：（大于等于1的整数）"<<endl;
            cin>>n;
            if(n<1){
                cout<<"输入不合法，即将退出"<<endl;
            }else{
                unsigned long long value=fibonacci(n);
                cout<<"数列第"<<n<<"项为"<<value<<endl;
            }
        }else if(choice==5){
            int a,m;
            double b;
            cout<<"输入一个整数a作为底数："<<endl;
            cin>>a;
            cout<<"输入一个实数b作为底数："<<endl;
            cin>>b;
            cout<<"输入一个整数m作为指数："<<endl;
            cin>>m;
            if(m==0&&(a==0||b==0)){
                cout<<"出错！无法计算0的0次"<<endl;
            }else{
                int first=getPower(a,m);
                double second=getPower(b,m);
                cout<<"结果分别为："<<first<<","<<second<<endl;
            }
        }else{
            cout<<"输入不对，即将退出"<<endl;
            return 0;
        }
        system("pause");
    }
}
