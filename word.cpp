#include<stdio.h>
#include<string.h>
int main(){

char word[100];
int i,leng,ispalindrom=1;
printf("Ennter the word:");
scanf("%s",&word);
leng=strlen(word);
for(i=0;i<leng/2;i++){
	if(word[i]!=word[leng-1-i]){
		ispalindrom=0;
		break;
	}
}
if(ispalindrom)
printf("%s is palindrom",word);
else
printf("%s is not a palindrom",word);
return 0;
}

