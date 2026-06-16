#include <stdio.h>
#include <math.h>
int main()
{
	int i,j,k;
	for( i=1;i<=5;i++)
	{
	for(k=1;k<1+i;k++)
		printf("");
	for (j=1;j<12-2*i;j++)
		printf("*");
		printf("\n");
	}
return 0;
}