#include<stdio.h>

int main()
{
	int a,b,r,m,n,i=0;
	for(a=1;a<=100;a++)
		for(b=1;b<=100;b++)
		{
			m=a;n=b;r=n%m;
			while(r)
			{n=m;
			m=r;
			r=n%m;}
			if((a<b)&&((a+b)==99)&&m%3==0)
				{
					printf("(%d,%d)\t",a,b);
					i++;
					if(i%4==0)printf("\n");
			}
		}
		return 0;
}