#include<stdio.h>
int main()
{
	int a[10];
	int i;
	printf("请输入10个整数：\n");
	for(i=0;i<10;i++){
		scanf("%d",&a[i]);}
	printf("逆输出的结果为：\n");
	for(i=9;i>=0;i--){
		printf(" %d",a[i]);}
	printf("\n");
	return 0;
}