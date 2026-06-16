#include <stdio.h>
float f(float x)
{
    return x*x*x-5*x*x+16*x-80;
}

float f1(float x)
{
    return 3*x*x-10*x+16;
}

float fn(float x)
{
    return x-f(x)/f1(x);
}

float fnewton(float x)
{
   if(f(x)==0)
   return x;
   else
   return fnewton(fn(x));
}
int main()
{
    float x;
    scanf("%f",&x);
    printf("%.3f",fnewton(0));
}