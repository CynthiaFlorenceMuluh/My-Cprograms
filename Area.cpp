#include<stdio.h>
int main(){
	
	float radius, Area, circumference;
	const float pi=3.14;
	printf("Enter the radius of the circle\n");
	scanf("%f",& radius);
	Area=pi*(radius*radius);
	printf("Area of the circle is %f\n",Area);
	circumference=2*pi*radius;
	printf("circumference of circle is %f",circumference);
	
	return 0;
	
	
}
