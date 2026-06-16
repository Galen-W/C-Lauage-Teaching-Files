#include<stdio.h>
void main()
{
	float x,y;
	scanf("%f",&x);
	if(x<0)
	{y=4*x+3;}
	else
		{if(0<=x&&x<=2)
			y=x+3;
		else
			y=-x+5;}
	printf("x=%0.2f,y=%0.2f",x,y);
}