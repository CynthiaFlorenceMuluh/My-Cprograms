#include<stdio.h>
#include<math.h>
int Roots(int x,int y, int z){
	int D=y*y-4*x*z;
	return D;
	
}		

int main(){
	int a,b,c;
	int ds;
	printf("Enter the value of a:");
	scanf("\n%d",&a);
	printf("Enter the value of b:");
	scanf("\n%d",&b);
	printf("Enter the value of c:");
	scanf("\n%d",&c);
	ds=Roots(a,b,c);
	printf("the discriminant is %d\n",ds);

	
		
	
	if(ds<0){
		printf("Root is Imaginary(Complex)\n");
			}
				if(ds=0){
			printf("Root is Equal\n");}
			else
				printf("Root is real\n");
			
			
			
			 float X1=(-1*(b)+sqrt(ds))/2*a;
            float X2=(-1*(b)-sqrt(ds))/2*a;
            printf("the value of x1 is %.2f\n",X1);
            printf("the value of x2 is %.2f\n",X2);
 
	return 0;
          
}

