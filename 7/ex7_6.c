#include<stdio.h>
void main()
{
	int a[5][3],i,j,x;
	int y=1,count;
	for(i=0;i<5;i++)
	{
		for(j=0;j<3;j++)
		{scanf("%d",&a[i][j]);}
	}
	for(i=0;i<5;i++)
	{
		for(j=0;j<3;j++)
		{x=a[i][j];
		count = 0;
            y = 1;
		while(y<=x)
			{
				if((x%y)==0)
				{count++;}
				y++;
			}
		if(count==2)
			a[i][j]=0;
		else
			a[i][j]=1;
		}
	}
	for(i=0;i<5;i++)
	{
		for(j=0;j<3;j++)
		{
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
}
