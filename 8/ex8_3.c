#include<stdio.h>
int main(void)
{ 
    char str[100000];
    int i=0;
    gets(str);
    while(str[i++]);
    printf("%s=%d",str,i-1);
    }