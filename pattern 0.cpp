#include<stdio.h>
int main()
{
	int i,j,n=5, start=0;
	for(i=1;i<=n;i++){
	
	if(i%2==1){
		start+=1;
		for(j=start;j<start+n;j++)
		{
			printf("%d ",j);
		}
	}
	else{
		start+=2*n-1;
		for(j=start;j>start-n;j--){
		
 			printf("%d ",j);
		}
	}
	printf("\n");
}
}
