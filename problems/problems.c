#include"problems.h"
#include<string.h>

int isPalindrome(char str[])
{   int n = strlen(str);
     for(int i = 0; i < n; i++){
         if(str[i] != str[n-1-i]){
              return 0;
         }
     }
     return 1;
}

int isEven(int n){
     return n % 2 == 0 ? 1 : 0;
}