#include<stdio.h>
#define N 5
int main()
{
	int a[5],b[5],c[5],d[5];
	int i,t;
	printf("请输入a数组：\n");
		for(i=0;i<5;i++)
			{scanf("%d",&a[i]);}
	printf("请输入b数组：\n");
		for(i=0;i<5;i++)
			{scanf("%d",&b[i]);}
	for(i=0;i<N/2;i++)
		{t=b[i];
		b[i]=b[N-i-1];
		b[N-i-1]=t;}
	for(i=0;i<5;i++)
		{d[i]=a[i]+b[i];}
	for(i=0;i<5;i++)
		{c[i]=d[i]*d[i];}
	printf("输出的结果为：\n");
	for(i=0;i<5;i++){
		printf(" %d",c[i]);}
	printf("\n");
	return 0;
}