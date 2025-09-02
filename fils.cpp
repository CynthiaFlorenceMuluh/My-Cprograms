#include<stdio.h>
int main(){
	FILE*fp;
	char buff[100];
	fp=fopen("/tmp/test.txt","r");
	fscanf(fp, "%s",buff);
	printf("1 :CYNTHIA %s\n", buff);
	fgets(buff, 255, (FILE*)fp);
	printf("2 :BELVA %s\n", buff);
	fgets(buff, 255, (FILE*)fp);
	printf("3 :APONDE %s\n", buff);
	fgets(buff, 255, (FILE*)fp);
	printf("4 :Wirba %s\n", buff);
	fgets(buff, 255, (FILE*)fp);
	printf("5 :Steve %s\n", buff);
/*	fprintf(fp, "This is testing for fprintf...\n");
	fputs("This is testing for fputs...\n",fp);*/
	fclose(fp);
}
