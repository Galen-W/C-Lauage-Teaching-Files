#include<stdio.h>
void main()
{int a[4][3],i,j,t;
	for(i=0;i<4;i++)
	{
		for(j=0;j<3;j++)
		{scanf("%d",&a[i][j]);}
	}
	printf("原矩阵为：\n");
	for(i=0;i<4;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d   ",a[i][j]);
		}
		printf("\n");
	}
	for(j=0;j<3;j++)
	{
		t=a[0][j];
		a[0][j]=a[2][j];
		a[2][j]=t;
	}
	printf("变换后的矩阵为：\n");
	for(i=0;i<4;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d   ",a[i][j]);
		}
		printf("\n");
	}
}