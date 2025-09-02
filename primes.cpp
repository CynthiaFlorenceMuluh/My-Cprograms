#include<stdio.h>
int main(){
	int N,i;
	printf("Enter a positive number:");
	scanf("%d",&N);
	for(i=1;i<=N;i++){
		if (i>1 && N%i!=0){
			printf("primes are %d:",N,i);
			
		}
	}
	return 0;
	
}
