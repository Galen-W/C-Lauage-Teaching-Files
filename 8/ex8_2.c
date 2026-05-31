#include<stdio.h>
int main()
    {char s[50];
    int i=1;
	gets(s);
    while(s[i]!='\0')
    {if('a'<=s[i]&&s[i]<='z')
    s[i]=s[i]-32;
    i+=2;}
    puts(s);
    }
    