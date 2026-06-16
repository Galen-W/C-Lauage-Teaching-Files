#include<stdio.h>
void main()
{
	float x,y;
	scanf("%f",&x);
	if(x<=180)
	{y=5*x;}
	else
		{if(180<x&&x<=260)
			y=180*5+(x-180)*7;
		else
			y=180*5+80*7+(x-260)*9;}
	printf("x=%0.2f,y=%0.2f",x,y);
}