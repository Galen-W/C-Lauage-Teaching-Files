#include<stdio.h>
#include<string.h>
char exchange(char a[])
{
    int len,i;
    char t;
    len=strlen(a);
    for(i=0;i<len/2;i++)
    {
        t=a[len-i-1];
        a[len-i-1]=a[i];
        a[i]=t;
     }
}
int main()
{
    char a[100];
    gets(a);
    exchange(a);
    puts(a);
}            