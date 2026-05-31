#include <stdio.h>
int main()
{
	int day,sum;
	scanf("%d",&day);
	sum=1;
	do
	{
		sum=2*sum+2;
		day--;
	}
	while(day>1);
	printf("%d",sum);
	return 0;
}