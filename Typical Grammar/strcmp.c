#include<stdio.h>

int main()
    {char s1[50]="abc",s2[50]="abc";
    int i=0,j;
    while(s1[i]&&s2[i]&&(s1[i]==s2[i]))
    i++;
    j=s1[i]-s2[i];
    printf("%d",j);
    }