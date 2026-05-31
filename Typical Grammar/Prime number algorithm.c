#include<stdio.h>
#include<math.h>   //这种方法需要用到math.h库，勿忘
int Prinme1(int n)
{
    int i;
    double k;
    i=2;
    k=sqrt(n);
    while(i<k)
    {
        if(n%i==0)
            return 0;
        i++;
    }
    return 1;
} 
int Prinme2(int n)
{
    int i,k;
    i=2;
    k=sqrt(n);
    while(i<=k)
    {
        if(n%i==0)
            break;
        i++;
    }
    return(i>k)?1:0;
} 
main()
{
    int n=6;
    printf("%d,%d",Prinme1(n),Prinme2(n));     
}                                          /*莫名其妙*/