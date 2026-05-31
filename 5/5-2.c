#include <stdio.h>
#include <math.h>
int main()
{
	double s,t,pi;
	float n;
	t=1;pi=0;n=1.0;s=1.0;
	while((fabs(s))>=1e-6)
{
	pi+=s;
	t=n/(2*n+1);
	s*=t;
	n++;
	}
	pi=pi*2;
	printf("%lf", pi);
	return 0;
}

