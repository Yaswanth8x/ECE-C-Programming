//palindrome with string fn
#include <stdio.h>
#include <string.h>

 int main(){
     int i,isPalindrome = 1;
     char a[100];

     printf("Enter the word : ");
     fgets(a,100,stdin);

     a[strcspn(a,"\n")] = '\0';
     size_t j = strlen(a)-1;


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
