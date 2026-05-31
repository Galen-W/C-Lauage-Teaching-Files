#include<stdio.h>
void main()
{
	int score;
	char grade;
	scanf("%d",&score);

	if(score>=85)
		{grade='A';}
	else if(score>=75)
		{grade='B';}
	else if(score>=65)
		{grade='C';}
	else if(score>=55)
		{grade='D';}
	else
		{grade='E';}
	printf("%c",grade);
	}