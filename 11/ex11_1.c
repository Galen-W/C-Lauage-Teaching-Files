#include<stdio.h>
#include<string.h>

void main()
{
	int n,i=0;
	char a[1000],*p=a;
	gets(a);
	n=strlen(a);
	p=a+n-1;
	for(;i<=n;i++)
	{
		printf("%c",*p);
		p--;
	}
}