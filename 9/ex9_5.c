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
    int m,k=0,xx[10000];
    scanf("%d",&m);
    for(int i=2;i<=m;i++)
    {
       if(su(i))
       {xx[k]=i;
        k++;}
       else 
       printf("%d ",i);   
    }
}