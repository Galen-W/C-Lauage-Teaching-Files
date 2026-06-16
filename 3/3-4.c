#include<stdio.h>
void main()
{
    int n,m;
    scanf("%d",&n);
    m=n%4;
    
    if(m!=0)
        {printf("非闰年");}
    else
        {if(n%100!=0)
            printf("闰年");
        else{
            if(n%400==0)
                printf("闰年");
            else
                printf("非闰年");}}
}
    
    