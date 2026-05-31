#include<stdio.h>
int main(void)
{ 
    char str[10];
    int i=0;
    gets(str);
    while(str[i++]);
    printf("%d",i-1);
    }