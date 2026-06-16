#include <stdio.h>
int su(int n) 
{   
    int i;
    for(i=2;i<n;i++)
    {  
        if(n%i==0)
        return 0; 
    } 
    return 1; 
}
int main()
{
    int x;
    printf("请输入一个整数：");
    scanf("%d",&x);
    if(su(x))
    printf("%d是素数",x);
    else
    printf("%d不是素数",x);
}