#include<stdio.h>
int main()
{
	int n,m;
	scanf("%d %d",&n,&m);
	int A[n][m];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			scanf("%d",&A[i][j]);
		}
	}int (n1,m1);
	scanf("%d %d",&n1,&m1);
	int B[n1][m1];
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			scanf("%d ",B[i][j]);
		}
	}int C[n][m1];
	for(int i=0;i<n;i++){
		for(int j=0;j<m1;j++){
			int sum = 0;
			for(int k=0;k<m;k++){
				sum+=A[i][k] * B[k][j];
			}
		}
		C=[i][j]=sum;
	}
	
	
}
