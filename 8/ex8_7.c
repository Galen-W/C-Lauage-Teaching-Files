#include<stdio.h>
#include<string.h>
int main()
    {char s[5000];
    char c[100],n[50];
    int i,j,a=0,b=0;
	gets(s);
    j=strlen(s);
    for(i=0;i<j;i++)
	{
		if('a'<=s[i]&&s[i]<='z'||'A'<=s[i]&&s[i]<='Z')
			{c[a]=s[i];
			a++;}
    else if('0'<=s[i]&&s[i]<='9')
			{n[b]=s[i];
			b++;}
	}
    c[a]='\0';
	n[b]='\0';
    strcat(c,n);
    puts(c);
    }