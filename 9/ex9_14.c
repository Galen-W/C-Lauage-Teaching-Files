#include<stdio.h>

int sort(int a[3][3])
{
    int i,j,t,k,n;
    for(n=0;n<3;n++)
	{	
		for(i=0;i<3;i++)
		{  
         k=i;
         for(j=i;j<3;j++) 
             {if(a[j][n]>a[k][n])
             k=j;}
         if(k!=i)
         {    t=a[i][n];
              a[i][n]=a[k][n];
              a[k][n]=t;
         }
		}
	}          
}

int maxmin(int a[3][3])
{	int i,j,max,min;
	for(i=0;i<3;i++)
	{
		max=a[i][0];
		min=a[i][0];
		for(j=1;j<3;j++)
		{
			if(a[i][j]>max)
				max=a[i][j];
			if(a[i][j]<min)
				min=a[i][j];
		}
		printf("%d Min:%d  Max:%d\n",i+1,min,max);
	}
}

	
int main()
{	int i,j;
	int	a[3][3]={2,6,3,7,9,1,4,5,8};
	for(i=0;i<3;i++)
		{for(j=0;j<3;j++)
			printf("%d ",a[i][j]);
			printf("\n");}
	maxmin(a);
	sort(a);
	for(i=0;i<3;i++)
		{for(j=0;j<3;j++)
		printf("%d ",a[i][j]);
	printf("\n");}
	maxmin(a);
}