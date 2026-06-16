#include<stdio.h>
int main(){
	int n,m;
	int a=1;
	scanf("%d",&n);
	m=1;
	do{a*=m;
	m++;}
	while(m<=n);
	printf("%d!=%d",n,a);
	return 0;
}
