#include<stdio.h>
#include<string.h>
int main()
{char word[5][20]={"system","computer","network","program","design"},t[20];
	int i,j;
	for(i=0;i<4;i++)
		for(j=i+1;j<5;j++)
			if(strcmp(word[i],word[j])>0)
			{strcpy(t,word[i]);
			 strcpy(word[i],word[j]);
			 strcpy(word[j],t);}//∫‹œÒ√∞≈›∑®
	for(i=0;i<5;i++)
		printf("%s  ",word[i]);
}