#include<stdio.h>
#include<string.h>

int fun(char *p,int n)
{
	char *q=p+n-1;
	int i;
	for(i=1;i<=n/2;i++)
	{
		if(*p!=*q)
		{return 0;break;}
		else
			{p++;
			q--;}
	}
	return 1;
}

int main()
{	
	char s[50];
    int i,j;
    gets(s);
	j=strlen(s);
    if(fun(s,j))
		printf("%s:is a Palindrome string",s);
    else
		printf("%s:is not a Palindrome string",s);
}