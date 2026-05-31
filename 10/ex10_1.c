#include<stdio.h>

void sort(int *a)
{
	int i,j,t;
	for(i=0;i<9;i++)
		for(j=0;j<9-i;j++)
		{
			if(*(a+j)>*(a+j+1))
			{
				t=*(a+j);
				*(a+j)=*(a+j+1);
				*(a+j+1)=t;
			}
		}
}

void main()
 {
		int a[10],*p;
		for(p=a;p<a+10;p++)
			scanf("%d",p);
		printf("\n");
		sort(a);
		for(p=a;p<a+10;p++)
			printf("%d ",*p);
 }