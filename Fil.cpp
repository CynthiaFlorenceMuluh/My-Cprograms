
#include <stdio.h>
int main()
{
  FILE *fp;
  char buffer[100];
  char *result;
  
  fp = fopen("my text.txt", "r");
  if (fp!= NULL)
   {
   	result = fgets(buffer, 100, fp);
   	while(result != NULL){
   		printf("%s", buffer);
   		result = fgets(buffer, 100,fp);
   }
     fclose(fp);
}
 else
    printf("\nError while opening file");
   return 0;
}
