#include <stdio.h>
long fact(int n) 
{
	long result= 1;
    if(n!=0)
    {for (int i = 1; i <= n; i++) 
		result*= i;}
	return result;
}
float power(float x,int n)
{
    float result=1;
    if(n!=0)
        {for (int i = 1; i <= n; i++)
        result*= x;}
    return result;
}
int main() 
{
    int n,i;
    float x,s=0;
    scanf("%d %f",&n,&x);
    for(i=0;i<=n;i++)
    s+=power(x,i)/fact(i);
    printf("%f",s);

}