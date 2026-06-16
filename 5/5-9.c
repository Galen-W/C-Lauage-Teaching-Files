#include<stdio.h>
#include<math.h>
int main()
{
	int r,a,b,t;
	printf("please input two numbers:\n");
	scanf("%d,%d",&a,&b);
	if(a<b)
	{ t=a;a=b;b=t;}
	r=a-b;
	while(r)
	{a=b;
	b=r;
	r=abs(a-b);
	}
	printf("最大公约数为：%d\n",b);
	return 0;
}
