#include<stdio.h>

int main()
{	
	char str[50],t[50];
    int i,j,n=0;
    gets(str);
    while(str[n++]);
		j=n-2;
    for(i=0;i<=j;i++)
		t[i]=str[j-i];
    for(i=j+1;i<=j*2+1;i++)
		t[i]=str[i-j-1];
    t[i]='\0';
    puts(t);
}
    