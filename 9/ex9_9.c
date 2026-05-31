#include<stdio.h>
int max(int a[3][4])
{
    int i,j,max;
    for(i=0;i<3;i++)
    {  
         for(j=0;j<3;j++) 
             {
				 if(a[i][j]>a[i][j+1])
				 max=a[i][j];
		     }
     }
	return max;
              
}
int main()
{
	int a[3][4]={1,3,5,7,2,4,6,8,15,17,34,12};
	printf("max value is %d\n",max(a));
}
