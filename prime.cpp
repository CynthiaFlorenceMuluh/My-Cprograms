#include <stdlib.h>
#include <stdio.h>
#include <math.h>
int Isprime(int n){
	int i;
	if (n<=1){
		return 1;		
	}
	if(n>i){
		for(i=2;i<=n/2;i++){
			if(n%i==0){
				return 1;
			}
		}
		
	}
	else{
		return n;
	}
}
int main(){
	int n;
	int prime;
	printf("Enter a number");
	scanf("%d",&n);
	prime=Isprime(n);
	printf("prime num is%d:",Isprime);
	return 0;
}
