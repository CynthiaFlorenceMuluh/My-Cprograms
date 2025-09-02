#include<stdio.h>
#include<math.h>
 float volumebox(float length,float width, float height){
	float volum=length*width*height;//formula to calculate volume of a box
	return volum;
}
/*float volumecircle(float radius,float height){function to calculate the volume of a circle
	const float pi=3.14;
	float volume=pi*radius*radius*height;//formula to calculate volume of a circle
	return volume;
}*/

int main(){
 float L,W,H,radiu;
	printf("Enter the length of box:");//input of the length,width,height
	scanf("\n%f",&L);
	printf("Enter the width of box:");
	scanf("\n%f",&W);
	printf("Enter the height of box:");
	scanf("\n%f",&H);
	//call the function volumecube
    float V1=volumebox(L,W,H);
	printf("the volume of the box is %f\n",V1);
	/*printf("Enter the height of circle:");
	scanf("\n%f",&H);
	printf("Enter the radius of circle:");
	scanf("\n%f",&radiu);
	float V2=volumecircle(H,radiu);
	printf("the volume of the box is %f",V2);
	
	*/
	return 0;
}
