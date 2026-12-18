#include <stdio.h>
#include <stdlib.h>

 int main(){
	 FILE *src,*dst;
	 char source[100],dest[100];
         int ch;

	 printf("Enter Source File Name : ");
	 scanf("%s",source);

	 printf("Enter Dest File Name : ");
	 scanf("%s",dest);

	 src=fopen(source,"w");

	 if(src==NULL){
		 printf("File invalid");
		 return -1;
	 }

	 fprintf(src,"GK payaluga!\n");
	 fprintf(src,"lavda\n");

	 fclose(src);

	 src=fopen(source,"r");
	 if(src==NULL){
		printf("File invalid");
		return -1;
	 }

	 dst=fopen(dest,"w");
	 if(dst==NULL){
		 printf("File Invalid\n");
		 fclose(src);
		 return -1;
	 }
         ch = fgetc(src);

	 while(ch != EOF){
		 fputc(ch,dst);
		ch=fgetc(src);
	 }
	 fclose(src);
	 fclose(dst);
   
	 printf("File copied successfully\n");

	 return 0;
}
		 

