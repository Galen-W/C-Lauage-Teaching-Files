#include <stdio.h>
#include <math.h>
int main() {
    int a,b;
    printf("请输入一个正整数：");
    scanf("%d", &a);
	for(b=2,b<=sqrt(a);b++;)
	if(a%b==0)
		break;
	if(b>sqrt(a))
		printf("%d",a);
	else printf("%d",0);
	return 0;

}
