#include<stdio.h>
int main(){
	int A,B;
	printf("enter the two number: ");
	scanf("%d %d",&A,&B);
	if(A>B){
		printf("range is from %d to %d are:",B,A);
		for(int i=B;i<=A;i++){
			printf(" %d",i);
		}
	}
	else{
		printf("range is from %d to %d are: ",A,B);
		for(int i=A;i<=B;i++){
			printf(" %d",i);
		}
	}
	return 0;
	
}
