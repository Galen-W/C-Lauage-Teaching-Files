#include<stdio.h>
#define N 10

int rank1(int a[])           //冒泡法,降序排
{
    int i,j,t;
    for(i=0;i<N-1;i++)         //控制轮数
        for(j=0;j<N-i-1;j++)  //每一轮交换的次数
        {
            if(a[j]<a[j+1])    //升序的话把这里的<改成>
            {
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    return 0;
}

int rank2(int a[])            //选择排序法，降序
{
    int i,j,k,t;
    for(i=0;i<N;i++)         //控制轮数
    {
        k=i;                 //标记当前轮数的首位
        for(j=i+1;j<N;j++)
            if(a[k]<a[j])       //升序就改这里的符号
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

int main()
{
    int i,a[N]={87,34,56,90,27,10,17,73,64,48};
    rank2(a);
    for(i=0;i<N;i++)
    {
        printf("%d ",a[i]);
    }
}        /*莫名其妙*/