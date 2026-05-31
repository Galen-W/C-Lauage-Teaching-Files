#include <stdio.h>
#include <math.h>
int main()
{
	double x1,x2,f,f1;
	x2=2;
	do
	{
		x1=x2;
		f=2*x1*x1*x1-4*x1*x1+5*x1-18;
			f1=6*x1*x1-8*x1+5;
		x2=x1-f/f1;
	}
			while(fabs(x2-x1)>1e-6);
			printf("The root is %lfn",x2);
			return 0;
}