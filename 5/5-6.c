#include<math.h>
#include<stdio.h>
int main()
{
	double x1=1,x2=3,eps=1e-6,f1,f2,f0,x;
	f1=x1*x1*x1-x1*x1-1;
	f2=x2*x2*x2-x2*x2-1;
	if( f1*f2<0)
		while(fabs(x2-x1)>=eps)
		{
			x=(x1+x2)/2;
			f0=x*x*x-x*x-1;
			if(f1*f0<0)
			{
				x2=x;f2=f0;
			}
			else
			{
				x1=x;f1=f0;
			}
		}
		printf("root=%f\n",x);
		return 0;
}