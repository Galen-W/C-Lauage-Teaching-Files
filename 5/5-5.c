#include<math.h>#include <stdio.h>
int main()
{
	float x1,x2,f,f1;
	x2=2;
	do
	{
		x1=x2;
		f=x1*x1-2;
		f1=2*x1;
		x2=x1-f/f1;
	}
	while(fabs(x2-x1)>1e-5);
	printf("root=%f\n",x2);
	return 0;
}