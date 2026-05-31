#include<stdio.h>
#define N 10

int rank(int a[])            //选择升序排序法，下面二分查找要用到
{
    int i,j,k,t;
    for(i=0;i<N;i++)         //控制轮数
    {
        k=i;                 //标记当前轮数的首位
        for(j=i+1;j<N;j++)
            if(a[k]>a[j])       //升序就改这里的符号
                k=j;
        if(k!=i)               //是否有交换
        {
            t=a[k];
            a[k]=a[i];
            a[i]=t;
        }
    }
    return 0;
}

int find(int a[],int x)
{
    int i;
    for(i=0;i<N;i++)
    {
        if(x==a[i])
        return 1;
    }
    return 0;
}

int Efind(int a[],int x)
{
    int low=0,high=N-1,mid;
    rank(a);
    do{
        mid=(low+high)/2;
        if(x==a[mid])
            return 1;
        if(x<a[mid])
            high=mid-1;
        else
            low=mid+1;
    }while(low<=high);    //不要忘了这还有个分号
    return 0;
}

main()
{
    int x,a[N]={23,45,12,34,67,87,89,54,47,67};
    scanf("%d",&x);
    printf("%d",find(a,x));
}       /*莫名其妙*/    