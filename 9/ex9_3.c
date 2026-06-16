#include <stdio.h>
long fib(int n) 
{
    if(n==0) return 0;
    else if(n==1) return 1;
    else return fib(n-1)+fib(n-2);
}
long result(int n)
{
    int i=0;
    while(fib(i)<=n) 
   {
      i++;
   }
   return fib(i);
}
int main() {
   int i=0,t;
   scanf("%d",&t);
   printf("%d",result(t));
}