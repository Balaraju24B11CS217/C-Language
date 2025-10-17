#include<stdio.h>
int main()
{
	char string[10];
	scanf("%[^\n]s",string);
	int length=0;
	int index=0;
	while(string[index] != '\0'){
		length += 1;
		index += 1;
		
	}
	printf("%d",length);
	
}
