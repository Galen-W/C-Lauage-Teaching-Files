#include<stdio.h>
int main()
{
	int i,j,n=0;
	for(i=2;i<=100;i++)
	{
		for(j=2;j<i;j++)
			if(i%j==0)break;
	if(j>=i)
	{
		if(n++%5==0)printf("\n");
		printf("%d\t",i);
	}
	}
}