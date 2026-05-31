#include<stdio.h>
#include<string.h>
int main()
{	
	char s[50];
    int i,j,count=0;
    gets(s);
	j=strlen(s);
    for(i=0;i<j;i++)
		{if(s[i]==s[j-i-1])
		count++;}
    if(count!=j)
		printf("%s:is not a Palindrome string",s);
    else
		printf("%s:is a Palindrome string",s);
}