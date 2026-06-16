#include<stdio.h>
#include<string.h>

 compare(char a[][50])
{
    char t[20];
    int i;
    strcpy(t,a[0]);
    for(i=1;i<6;i++)
    {
        if(strlen(t)<strlen(a[i]))
        strcpy(t,a[i]);
    }
    puts(t);
}    

int main()
{
    char word[100][50]={"abcd","ab","as","asde","wxyz","qwerty"};
    compare(word);
    return 0;
}