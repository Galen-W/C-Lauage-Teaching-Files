#include<stdio.h>
int main() 
{
    int a[5][5];
    int i,j;
    for(i=0;i<5;i++) 
        for(j=0;j<5;j++) 
            if(i==j) 
                a[i][j]=1;
            else if(i<j) 
                a[i][j]=j-i+1;
            else 
                a[i][j]=6-i+j;
    for(i=0;i<5;i++){
        for(j=0;j<5;j++) 
            printf("%4d",a[i][j]);
        printf("\n");
    }
    return 0;
}
