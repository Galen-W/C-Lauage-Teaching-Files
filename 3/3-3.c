#include<stdio.h>
void main()
{
    char a;
    scanf("%c",&a);
    if('a'<=a&&a<='z')
    {
    printf("%c",a-32);
    }
    if('A'<=a&&a<='Z')
    {
    printf("%c",a+32);
    }
    if('0'<=a&&a<='9')
    {
    printf("%d",a);
    }
}