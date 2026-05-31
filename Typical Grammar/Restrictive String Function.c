#include<stdio.h>
#include<string.h>    //仅在主函数测试使用这个库

void cat(char str1[],char str2[])
{
    int i=0,j=0;
    while(str1[i]!='\0')
        i++;
    while(str2[j]!='\0')
        str1[i++]=str2[j++];
    str1[i]='\0'; 
}

void cpy(char str1[],char str2[])
{
    int i=0;
    while(str2[i]!='\0')
        str1[i++]=str2[i];
    str1[i]='\0';
}

int cmp(char str1[],char str2[])
{
    int i,n;
    while(str1[i]&&str2[i]&&(str1[i]==str2[i]))
        i++;
    n=str1[i]-str2[i];
    return n;
} 

int len(char str[])
{
    int i=0;
    while(str[i++])
    ;
    return i-1;
}

main()
{
    char s1[100]="abc",s2[100]="abd";
    cat(s1,s2);
    puts(s1);
    puts(s2);
    cpy(s1,s2);
    puts(s1);
    printf("%d\n",cmp(s1,s2));
    printf("%d\n",len(s1));
}    /*莫名其妙*/
    
       