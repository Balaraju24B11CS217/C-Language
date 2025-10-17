#include<stdio.h>
#include<math.h>
int main()
{
	int n,originalnumber,remainder,result=0,x=0;
	scanf("%d",&n);
	originalnumber=n;
	while(originalnumber!=0){
		originalnumber /= 10;
		++x;
		
	}
	originalnumber = n;
	while(originalnumber!=0){
		remainder = originalnumber%10;
		result += pow(remainder,x);
		originalnumber /= 10;
	}
	if(result==0){
		printf("ARMSTRONG\n");
	}else{
		printf("NOT\n");
	}
}


