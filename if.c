#include<stdio.h>
int main()
{
	int marks;
	scanf("%d",&marks);
	if(marks<=100&&marks>=90){
		printf("grade:a");
	}
	else if (marks<=89&&marks>=70){
		printf("grade:b");
	}
	else if (marks<=69&&marks>=50){
	printf("grade:c");
	}
	else{
		printf("fail");
	}
}
	
