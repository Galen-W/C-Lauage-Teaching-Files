#include<math.h>
#include <stdio.h>
int main()
{
	double t=1.0,s=1.;int i,n;
	scanf("%d",&n);
	for(i=2;i<=n;i++)
	{
		t=t+ sqrt(i);
		s=s+t;
	}
	printf("%lf",s);
	return 0;
}
