#include<stdio.h>
int main()
{
    float avg;
	int x,max,min,sum=0,i;
	scanf("%d",&x);
	max=min=sum=x;
for(i=1;i<10;i++)
{	scanf("%d",&x);
	sum+=x;
	if(max<x) max=x;
	if(min>x) min=x;}
avg=sum/10.0;
printf("max=%d min=%d avg=%.2f",max,min,avg);
return 0;

}