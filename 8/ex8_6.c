#include<stdio.h>
int main(void)
{ 
    char s[100],b[200];
    int i,j=0;
	gets(s);
    for(i=0;i<=100;i++)
		{
			if(s[i]!=s[i+1])
				{b[j]=s[i];
				j++;}
		}
	b[j]='\0';
    puts(b);
}