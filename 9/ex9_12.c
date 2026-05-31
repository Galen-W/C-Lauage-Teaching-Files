#include<stdio.h>
int arrange(int a[10])
{
    int i,j,t,k;
    for(i=0;i<10;i++)
    {  
         k=i;
         for(j=i;j<10;j++) 
             {if(a[j]>a[k])
             k=j;}
         if(k!=i)
         {    t=a[i];
              a[i]=a[k];
              a[k]=t;
         }
     }
              
}  
int main()
{
    int a[10];
    for(int i=0;i<10;i++)
    scanf("%d",&a[i]);
    arrange(a);
    for(int i=0;i<10;i++)
    printf("%d ",a[i]);
  }  
    