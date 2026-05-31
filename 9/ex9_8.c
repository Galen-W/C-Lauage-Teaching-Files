#include<stdio.h>
#define N 1000
int find(int a[],int n)
{
    int i=0;
    int flag=0;
    while(a[i]!='\0'&&i<N)
    {
        if(n==a[i])
        {
            printf("%d Position is %d",n,i+1);
            flag=1;
            break;
        }
        i++;
    }
    if(!flag)
    printf("%d could not be found",n);
}
int main()
{
    int a[N],n,i=0,x;
    char ch;
    while(scanf("%d",&x)==1)
    {
        ch=getchar();
        a[i]=x;
        i++;
        if(ch=='\n')break;
     }
     printf("输入n\n");
     scanf("%d",&n);
     find(a,n);
}     