#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
   	 char *str = NULL;
    	size_t size = 0;
       	char *token = NULL;
	char *arr;
	int count=0;
	while(1)
{
    	printf("Enter a line: ");
    	getline(&str, &size, stdin);  // dynamically allocates buffer

    	printf("You entered: %s", str);
	token = strtok(str," ");
	
	while(token != NULL) {
	printf("%s\n", token);
	if(token=="mkf")
	{
		token = strtok(NULL, " ");
		FILE *fp=fopen(token,"w");
		char arr[50];
		scanf("%s",arr);
		fputs(arr, fp);  
		fclose(fp);

	}
}
		}
	
	printf("%s",token);
	
          return 0;
}
