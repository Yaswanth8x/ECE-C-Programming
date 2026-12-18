#include <stdio.h>
#include <stdlib.h>

int main() {
 FILE *fp;
 char filename[100];
 int ch;
 printf("Enter the filename: ");
 scanf("%s", filename);

 // Open the file in read mode
 fp = fopen(filename, "r");
 // Check if file exists
 if (fp == NULL) {
 printf("Error: Unable to open the file.\n");
 return 1;
 }

 printf("\n--- File Contents ---\n");
 // Read and display characters until EOF
 while ((ch = fgetc(fp)) != EOF) {
 putchar(ch);
 }
 
 // Close file
 fclose(fp);
 return 0;
}