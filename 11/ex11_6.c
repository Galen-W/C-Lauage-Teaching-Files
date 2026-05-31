#include<stdio.h>
#include<string.h>

void fun(char *a,int n)
{
    int i=0;
    while(*a=='*')
    {
        a++;
        i++;
    }
    a-=i;
    if(n<i)
    {
        while(*(a+i-n)!='\0')
        {
            *a=*(a+i-n);
            a++;
        }
        *a='\0';
    }
}

void main()
{
    char s[81];
    int n;
    printf("Enter a string:\n");
    gets(s);
    printf("Enter n: ");
    scanf("%d",&n);
    fun(s,n);
    printf("The string after deleted:\n");
    puts(s);
}                    