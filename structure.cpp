#include<stdio.h>
#include<stdlib.h>

struct Box{
	
	float length;
	float width;
	float height;
	
};
struct Box box1,box2;
struct Box mybox[100];
float volume(struct Box){
	return box1.length*box1.width*box1.height;
}
int main(){
	int N;
	printf("Enter the number of box:");
	scanf("%d",&N);
	for(int i=0;i<N;i++){
	
	printf("Enter the length, width, height off box 1:");
	scanf("%f%f%f",&box1.length,&box1.width,&box1.height);
	printf("the volume of box 1 is %.2f\n",volume(box1));
}
	return 0;
}
