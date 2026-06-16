#include <stdio.h>
#include<math.h>
double per(int n)
{
    float result=0;
    for(int i=1;i<=n;i++)
    result+=sqrt(i);
    return result;
}
double sum(int n)
{
    float result=0;
    for(int i=1;i<=n;i++)
    result+=per(i); 
    return result;
}
double main()
{
    int n;
    scanf("%d",&n);
    printf("%f",sum(n)); 
}