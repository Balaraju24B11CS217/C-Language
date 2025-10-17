#include<stdio.h>
struct student
{
	char name[20];
	int m1,m2,m3;
	float total ,avg;
};
int main()
{
	int i,n;
	printf("enter the n values");
	scanf("%d",&n);
	struct student s[n];
	for(i=0;i<n;i++)
	{
		printf("enter name , 3 subject of the marks %d",i+1);
		scanf("%s%d%f",s[i].name,&s[i].m1,s[i].m2,s[i].m3);
		s[i].total=s[i].m1+s[i].m2+s[i].m3;
		s[i].avg= s[i].total/3.00;
		printf("total and avg marks of the student %d=.2%f,.%2f \n",i+1,s[i].total,s[i].avg) ;
	}
	return 0;
	
} 
