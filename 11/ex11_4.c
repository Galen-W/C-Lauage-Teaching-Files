#include<stdio.h>
#include<string.h>

int str_strcmp(char *p,char *q)
{	
	int j;
	while(*p&&*q&&(*p==*q))
	{p++;q++;}
    j=*p-*q;
	return j;
}

int main()
    {char s1[50],s2[50];
	printf("请输入第一个字符串\n");
	gets(s1);
	printf("请输入第二个字符串\n");
	gets(s2);
	if(str_strcmp(s1,s2)==0)
		printf("be equal to\n");
	else if(str_strcmp(s1,s2)>0)
		printf("%s>%s\n",s1,s2);
	else
		printf("%s<%s\n",s1,s2);
    }