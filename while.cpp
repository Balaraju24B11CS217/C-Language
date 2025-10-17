#include<stdio.h>
int main()
{
	int n ;
	scanf("%d",&n);
	int even=0,odd=0;
	while(n>0){
		if(n%2==0){
			even++;
		}
		else{
			odd++;
		}n=n/10;

     if(odd==0){
     	printf("strong even");
	 }else if(even==0){
	 	printf("strong odd");
	 }else{
	 	printf("mixed even or odd");
	 }
}
}
