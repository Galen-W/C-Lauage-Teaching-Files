#include<stdio.h>

void count(char *str,int *n)
{
    int *p=n;
    int i;
    while(*str!='\0')
    {
        n=p;
        for(i=0;i<26;i++)
        {
            if(*str=='a'+i)
                {
                    (*(n+i))++;
                    break;
                }
        }
        str++;
    }
}

void main()
{
    char str[100];
    int t[26]={0},i;
    printf("\nPlease enter string String:");
    scanf("%s",str);
    count(str,t);
    for(i=0;i<26;i++)
        if(t[i]!=0)
            printf("%c:%d\n",i+97,t[i]);
}            