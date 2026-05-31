#include <stdio.h>
int main() 
{
    int a[7][3],i,j;
    float f[3],sum =0.0;
	printf("请输入五名学生的三科成绩：\n");
    for(j=0;j<3;j++){
        a[5][j]=0;
        a[6][j]=100;
    }
    for(i=0;i<5;i++){
        for(j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(j=0;j<3;j++){
        sum=0.0;
        for(i=0;i<5;i++){
            if (a[5][j]<a[i][j])a[5][j]=a[i][j];
            if (a[6][j]>a[i][j])a[6][j]=a[i][j];
            sum+=a[i][j];
        }
        f[j]=sum/5;
    }
    printf("每门课的平均成绩:\n");
    for(j=0;j<3;j++) printf("%.2f\n",f[j]);
    printf("每门课的最高分:\n");
    for (j=0;j<3;j++) printf("%d\n",a[5][j]);
    printf("每门课的最低分:\n");
    for (j=0;j<3;j++) printf("%d\n",a[6][j]);
    return 0;
}