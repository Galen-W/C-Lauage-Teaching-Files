#include<stdio.h>
int main()
    {char s[50];
    int i=1;
	gets(s);
    for(i=0;i<50;i++)
    {if('a'<=s[i]&&s[i]<='z')
    s[i]=s[i]-32;
    else if('A'<=s[i]&&s[i]<='Z')
    s[i]=s[i]+32;
    }
    puts(s);
    }