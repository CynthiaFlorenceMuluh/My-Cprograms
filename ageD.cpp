#include<stdio.h>
int main(){
	int age;
	printf("enter your age\n");
	scanf("%d",&age);
	if(age>=50){
		printf("you are old\n");
	}
	if (age<=30 && age>20){
		printf("you are an adult\n");
	}
	else
	printf("you are a teenager");
	int A,B;
	printf("Enter the two numbers:");
	scanf("%d %d",&A,&B);
	return 0;
	
	
}
