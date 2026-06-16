#include<stdio.h>
int main() 
{
    int a[8],b[2][4];
    int i,j;
	printf("请输入八个整数：");
    for(i=0;i<8;i++) 
        scanf("%d",&a[i]);
    for(i=0;i<2;i++){
        for(j=0;j<4;j++){
            b[i][j]=a[i*4+j];
            printf("%4d",b[i][j]);
        }
        printf("\n");
    }
    return 0;
}