#include<stdio.h>
int main()
{
	int i,j,k,n=5;
	int s=1;
	int col = 2*n-1;
	for(i=1;i<=n;i++){
		
		for(j=1;j<=n-i;j++){
			
			printf(" ");
		}
		for(k=1;k<=s;k++){
			
			printf("*");
		}
		s+=2;
		printf("\n");
	}
}

