#include<stdio.h>
#include<math.h>

long fun(char *p)
{
    char *q;
    int i=0;
    long sum=0;
    q=p;
    if('0'<=*q&&*q<='9')
    {
        while(*(p+1)!='\0')
        p++;
        for(;p>=q;p--)
        {
            sum+=(*p-'0')*pow(10,i);
            i++;
        } 
    }       
    else
    {
        while(*(p+1)!='\0')
        p++;
        for(;p>q;p--)
        {
            sum-=(*p-'0')*pow(10,i);
            i++;
        } 
    }       
    return sum;
}

void main()
{
    char s[6];
    long n;
    printf("Enter a string:\n");
    gets(s);
    n=fun(s);
    printf("%ld\n",n);
}        