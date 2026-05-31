#include<stdio.h>
int main()
{
	int m=5,n;
	while(m<=15)
	{	n=m;
	printf("%d:",m);
	while(n!=1)
	{
		if(n%2==0)
			n=n/2;
		else
			n=n*3+1;
		printf("%3d",n);
	}
	printf("\n");
	m++;
	}
}