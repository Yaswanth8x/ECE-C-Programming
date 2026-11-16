//palindrome without string fn
#include <stdio.h>

 int main(){
     int i,j,isPalindrome = 1;
     char a[100];

     printf("Enter the word : ");
     scanf("%99s",a);

     for(j=0; a[j] != '\0';j++);
     j--;



     for(i=0;i<j;i++,j--){
         if(a[j] != a[i]){
             isPalindrome = 0;
         }
     }
     if(isPalindrome == 1){
         printf("Palindrome");
 }
     else{
         printf("Not a Palindrome");
     }
     return 0;
 }
