#include<stdio.h>

int GCD1(int a,int b)   //GCD:Great common divisor
{                       //这里采用《九章算术》的“更相减损术”
    int k=1,gcd;
    while(a%2==0&&b%2==0)
    {
        a/=2;                 
        b/=2;
        k*=2;
    }
    while(a!=b)
    {
        if(a>b)
            a-=b;
        else
            b-=a;
    }
    gcd=k*a;
    return gcd;
}

int GCD2(int a,int b)      //欧里几得的“碾转相除法”，算法效率极高
{                          
    int r;
    while((r=a%b)!=0)
    {
        a=b;
        b=r;
    }
    return b;
}

int LCM(int a,int b)      //LCM:Least common multiple
{
    return (a*b)/GCD1(a,b);     //最大公倍数等于两数之积除以最大公约数
}    

int main()       //测试
{
    int a=5,b=6;
    printf("%d,%d,%d",GCD1(a,b),GCD2(a,b),LCM(a,b));
}    /*莫名其妙*/