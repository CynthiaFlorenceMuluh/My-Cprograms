
#include <stdio.h>
int main()
{
  FILE *file1, *file2;
  char buffer[100];
  char *result;
  //open the first file
  file1 = fopen("file1.txt", "r");
  if (file1= NULL)
   {
   	printf("Error opening file1.txt\n");
   	fclose(file1);
   	return 1;
   }
   //open the second file
   file2 = fopen("file2.txt", "r");
  if (file2= NULL)
   {
   	printf("Error opening file2.txt\n");
   	fclose(file1);
   	return 1;
   }
   	while(result=fgetc(file2)!=EOF){
   		putchar(result);
   	}
   		fclose(file1);
   		fclose(file2);
   return 0;
}
