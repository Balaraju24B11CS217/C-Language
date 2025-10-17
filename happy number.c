#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	int sum = 0;
	while(1){
		int lastdigit = n % 10;
		sum+= lastdigit*lastdigit;
		n = n/10;
		if(n==0){
			n = sum;
			sum = 0;
			if(n >= 1 && n <= 9){
				break;
			}
		}
	}
	if(n == 1 || n == 7){
		printf("happy number");
	}
}
