#include<stdio.h>
int main()
{
	int totalXor = 0;
	for(int i = 1 ; i <= n+1 ; i++){
		totalXor = totalXor ^ i;
	}
	for(int i = 0 ; i < n ;i++){
		totalXor = totalXor ^ i;
	}
	printf("%d",i);
}
