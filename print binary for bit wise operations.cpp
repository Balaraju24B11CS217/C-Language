#include<stdio.h>
void printbinary(int n)
   {
   int i;
	for(int i = 7 ; i >= 0 ; i--){
		if((n & (1 << i)) > 0){
			printf("%d",1);
		}
		else{
			printf("%d",0);
		}
	}
	printf("\n");
}
int main(void){
	int i;
	for(i=1;i<=10;i++){
		printbinary(i);
	}
	printf("\n");
}
