#include <stdio.h>
#include <stdlib.h>
int main() 
{
    int a[3][4],b[4][3],c[3][3]={0};
    int i,j,k;
    for(i=0;i<3;i++){
        for (j=0;j<4;j++){
            a[i][j]=i;
            printf("%5d",a[i][j]);
        }
        printf("\n");
    }
    printf("\n\n");
    for(i=0;i<4;i++){
        for(j=0;j<3;j++){
            b[i][j]=j;
            printf("%5d",b[i][j]);
        }
        printf("\n");
    }
      printf("\n\n");
    for(k=0;k<3;k++){
        for(i=0;i<3;i++){
            for(j=0;j<4;j++){
                c[k][i]=c[k][i]+a[k][j]*b[j][i];
            }  
       }
    }
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%5d",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}