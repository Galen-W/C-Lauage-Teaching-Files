#include<stdio.h>
void main()
{
	int a,b;
	char fh;
	scanf("%d%c%d",&a,&fh,&b);
	switch(fh)
	{
	case'+':printf("%d+%d=%d",a,b,a+b);break;
	case'-':printf("%d-%d=%d",a,b,a-b);break;
	case'*':printf("%d*%d=%d",a,b,a*b);break;
	case'/':printf("%d/%d=%d",a,b,(float)a/b);break;
	}
}