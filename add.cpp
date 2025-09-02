#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int num1, num2, sum;
int main(){
	printf("Enter num1\n ");
	scanf("%d",& num1);
	printf("Enter num2\n");
	scanf("%d",& num2);
	//sum of the two numbers is calculated using the folowing 
	sum=num1+num2;
	printf("The sum of the two numbers is %d\n",sum);//output
	int n, ifactorial ;
	printf("Enter the numberto find its factorial n\n");
	scanf("\n%d",&n);
	printf("factorial(%d)=%d with recursion\n",n,ifactorial);
	print()
	return 0;
}
long ifactorial(int n){
	if(n==0||n==1){//&&=AND ||=OR
	return 1;
	
	}
	else{
		int fact=1;
		for(int i=1;i<=n;i++){
			fact=fact*i;//fact *=i
			
		}
		return fact;
	}
}
long rfactorial(int n){
	if(n==0||n==1){
		return 1;
	}
	else{
		return n*rfactorial(n-1) ;
	}
}
void factors(int n){
	printf("1\t");
	for(int i=2;i<=n/2;i++){
		if(n%i==0){
			printf("%d\t",i);
		}
	}
	printf("%d",n);
}

