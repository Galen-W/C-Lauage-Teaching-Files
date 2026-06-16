#include<stdio.h>

void opposite(int *n)
{
	int i,t;
	for(i=0;i<4;i++)
	{
		t=*(n+i);
		*(n+i)=*(n+9-i);
		*(n+9-i)=t;
	}
}

void main()
 {
		int a[10],*p;
		for(p=a;p<a+10;p++)
			scanf("%d",p);
		printf("\n");
		opposite(a);
		for(p=a;p<a+10;p++)
			printf("%d ",*p);
 }