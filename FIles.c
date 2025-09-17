#include<stdio.h>

void main()
{

	FILE *fp;

	fp = fopen("data.txt", "w");  
	fprintf(fp, "Hello, World!\n");   // formatted writing
	fputs("This is a line\n", fp);  
	fclose(fp);
	
}