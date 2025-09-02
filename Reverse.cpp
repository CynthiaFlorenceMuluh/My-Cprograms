#include<stdio.h>
int coun[3][3];
int main(){
	int rang[10]={1,2,3,4,5,6,7,8,9,10};
	int i;
	for(i=0;i<=9;i++){
	
	printf("\n%d\n",rang[i]);
	}
	for(i=9;i>=0;i--){
		printf("\n %d",rang[i]);
		
	}
	return 0;
}
