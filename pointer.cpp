#include<stdio.h>

	/*int x=10;
	int *ptr;
	ptr=&x;
	printf("value of x is %d:\n",x);
	printf("address of x is %d\n",&x);
	printf("values via ptr:%d",x);
	int arr[]={10,20,30};
	char name[]={'p','e','t','e','r'};
	int *ptr=arr;
	int *ptr=name;
	printf("%c\n")*/
	void swap(int*a,int*b){
		int temp;
		temp=*a;
	    *a=*b;
	    *b=temp;
	}
	int main(){
		int d=12, e=15;
		printf("unswapped: d=%d and e=%d\n",d,e);
		swap(&d,&e);
		printf("swapped d=%d and e=%e",d,e);
	
	return 0;
}
