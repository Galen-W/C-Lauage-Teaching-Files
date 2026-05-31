#include<stdio.h>
int main(void)
{ 
    char a[100]={'I',' ','a','m',' ','a',' ','b','o','y','.'},b[20]="Are you OK?";
    int i;
    for(i=0;b[i];i++)
        a[i]=b[i];
        a[i]='\0';
    puts(a);
    }