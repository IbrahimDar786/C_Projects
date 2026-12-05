#include<stdio.h>
#include"problems/problems.h"

void main()
{   char str[50];
   int num;
     printf("Enter string: ");
     scanf("%s", &str);

     if(isPalindrome(str))
     {
        printf("%s is palindrome", str);
     }
     else
     {
        printf("%s is not a palindrome!");
     }

 printf("\nEnter number: ");
 scanf("%d", &num);
     if(isEven(num)){
       printf("%d is even", num);
     }else{
       printf("%d is not even", num);
     }
}
