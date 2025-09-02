#include<stdio.h>
//it check the number of times a number appears in an array
int main(){
	int nums[20]={1,2,3,4,5,6,7,8,9,10,2,3,2,2,4,2};
	int n,i, count=0;
	printf("Enter the value n\n");
	scanf(" %d",&n);
	for(i=0;i<=20;i++){
	
	printf(" %d",nums[i]);
	if(nums[i]==n){
		count++;
		
	}
	
	}
	printf("n %d occurs %d times\n",n,count);
	
	return 0;
}
