#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct Employee{
	int age;
	int salary;
	char *job_type;
};
void Manager(void){
	struct Employee manager;
	manager.age = 30;
	if(manager.age >= 30){
		manager.salary = 400000;
	}
	else{
		manager.salary = 25000;
	}
}
int main(void){
	
}
