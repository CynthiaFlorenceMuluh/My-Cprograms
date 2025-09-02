#include<stdio.h>
#include<stdlib.h>
struct StudentMark
{

  char firstname [20];
  char lastname [15];
  int age;
  float marks;
};

int main(){
	int numst,i;
	float mark;
	printf("Enter the number of student");
	scanf("%d",&numst);
	for(i=1;i<=numst;i++){
		printf("enter the student mark");
		scanf("%f",&mark);
		
	}
	if(mark>=85){
			printf("A grade\n");
			
		}
		if(mark<85 ||mark<75){
			printf("B grade\n");
		}
	
	
}
