#include<stdio.h>
int main()
{
	int r,n,m,t;
	printf("please input two numbers:\n");
	scanf("%d,%d",&m,&n);
	if(m<n) 
	{t=n;n=m;m=t;};
		while ((r=m%n)!=0)
		{
			m=n;
			n-r;
		}
		printf("最大公约数为：%d\n",n);
		return 0;
}