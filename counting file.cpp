#include<stdio.h>
int main(){
int n;
printf("Enter a positive number: ");
scanf("%d",&n);
FILE *fp;
fp=fopen("count.txt", "w");
if(fp==NULL){
	printf("error opening file!\n");
	return 1;
}
for(int i=1;i<=n;i++){
	fprintf(fp,"%d\n",i);
}
fclose(fp);
printf("counting completed.number writen to count.text\n");
return 0;

		
	}

