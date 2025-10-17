#include<stdio.h>
int main()
{
	int year,backlogs,pert,prob;
	scanf("%d %d %d %d",&year, &backlogs, &pert, &prob);
	  if(year==4 && backlogs==0 && pert>=80 && prob>=200){
		printf("eligble");
	}
	else {
	printf( "not eligble");
	}
}
