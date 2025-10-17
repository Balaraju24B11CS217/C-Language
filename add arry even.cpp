#include<stdio.h>
int main()
{
	int n,sum=0;
	scanf("%d",&n);
	int A[n];
	for(int i=0;i<n;i++){
		scanf("%d",&A[i]);
		}
		for(int i=0;i<n;i++){		
		if(A[i]%2 == 0){
			sum += A[i];
		}
	}
	
	printf("%d",sum);
}
