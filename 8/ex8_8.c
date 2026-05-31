#include<stdio.h>
#include<string.h>
int main()
{
	char s[5000];
    int i,j;
	gets(s);
    j=strlen(s);
	printf("cipher text is:%s\n",s);
    for(i=0;i<j;i++)
	{
		if('a'<=s[i]&&s[i]<='z')
			s[i]='z'-(s[i]-'a');
		else if('A'<=s[i]&&s[i]<='Z')
			s[i]='Z'-(s[i]-'A');
    }
	printf("plain text is:%s",s);
}