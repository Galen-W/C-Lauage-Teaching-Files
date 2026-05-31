#include<stdio.h>
void main()
{
	int m,n;
	scanf("%d""%d",&m,&n);
	if(m%n==0)
		{printf("%d  %d",m,n);}
	else
	{
		if(m%2==0)
			{printf("%d:Even\n",m);
				if(n%2==0)
					{printf("%d:Even",n);}
				else
					{printf("%d:Odd",n);}}
		else
			{printf("%d:Odd\n",m);
				if(n%2==0)
					{printf("%d:Even",n);}
				else
					{printf("%d:Odd",n);}}}
}