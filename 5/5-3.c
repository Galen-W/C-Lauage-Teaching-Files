#include<stdio.h>
int main()
{ 
	int i=1,a=2;
	while(i<=20)
	{
		printf("%-9d",a);
		a=2*a-1;
		if(i%5==0)printf("\n");
		i++;
	}
	return 0;
}