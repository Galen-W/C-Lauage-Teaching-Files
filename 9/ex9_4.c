#include <stdio.h>
#include<math.h>
float x1(int a,int b,int c)
{
    return (float)(-b+sqrt(b*b-4*a*c))/(2*a);
}
float x2(int a,int b,int c)
{
    return (float)(-b-sqrt(b*b-4*a*c))/(2*a);
}
float main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if(b*b-4*a*c<0) 
        printf("没有实根");
    else if(b*b-4*a*c==0)
        printf("x1=x2=%.2f",x1(a,b,c));
    else
        printf("x1=%.2f;x2=%.2f",x1(a,b,c),x2(a,b,c));
}
