// #include<stdio.h>
// int main(){

//     return 0;
// }

// printf("%d",  );




// COUNTPIN PROGRAM
/*
#include<stdio.h>
#include<string.h>

int countPin(int n) // 3344
{
    int copy = n;
    int count = 0;
    while(copy != 0)
    {
       count++;
       copy /= 10; // 3344/10 
    }
   //  printf("Count: %d\n",count );
   return count;
}
void main()
{
      const int PIN =3344 ;
      int inputPin;
      int count = 0;
      start:
      printf("Enter pin: ");
      scanf("%d", &inputPin);
      count++;
      // printf("sizeof PIN: %d", sizeof(inputPin));
       if(count != 3){

       
      if(countPin(inputPin) == 4){
         if(inputPin == PIN)
         {
            printf("pin mathced\n");
            printf("Account activated");

         }else{

          printf("Pin not matched!\n");
          printf("try again...\n");
          goto start;
         }
      }else{
          printf("Invalid PIN,try again!\n");
          goto start;
      }

   }else{
       printf("Attempt limit exceeded!\n");
       printf("try again after some time!");
   }

}

*/


// PALINDROME STRING PROBLEM
// EVEN NUMBER CHECK
/*
#include<stdio.h>
#include<string.h>

int isPalindrome(char* str){
    int n = strlen(str);
     for(int i = 0; i < n/2; i++){
         if(str[i] != str[n-1-i])
         {
            return 0;
         } 
     }
     return 1;
}

void isEven(int n){
     if(n  % 2 == 0){
         printf("even");
     }else{
         printf("odd");
     }
}
void main()
{
    // strings
    char str[100];
    str[0] = 'r';
    str[1] = 'a';
    str[2] = 'h';
    str[3] = 'u';
    str[4] = 'l';
    str[5] = '\0';

    char str2[] = "acha";   // a = 97
    char str3[] = "bacha";  // b = 98
    printf("%d\n" , strcmp(str2, str3)); // 97 - 98 = -1
    char concatStr[50];
    strcpy(concatStr, strcat(str2, str3));
    printf("concatStr: %s", concatStr);
}   
*/



#include<stdio.h>
#include<string.h>

int main(){

//   char studentName[50];
//   studentName[0] = 'a';
//   studentName[1] = 'b';
//   studentName[2] = 'c';
//   studentName[3] = 'd';
//   studentName[4] = 'e';
//   studentName[5] = '\0';
//   printf("%s", studentName);

//   char studentName[5][50];
//   printf("Enter name: ");
//   scanf("%s", studentName[0]);
//   printf("Enter name: ");
//   scanf("%s", studentName[1]);
//   printf("Enter name: ");
//   scanf("%s", studentName[2]);
//   printf("Enter name: ");
//   scanf("%s", studentName[3]);
//   printf("Enter name: ");
//   scanf("%s", studentName[4]);
//   puts("Students Names are: ");
//   for(int i = 0; i < 5; i++)
//   {
//      puts(studentName[i]);
//   }
//   puts(studentName[0]);

// 1D array
int arr[] = {1,2,3};
int* ptr2 = &arr[0];
int* ptr3 = arr;
printf("%p\n", (void*)ptr2);
printf("%p",  (void*)&arr[0]);



// 2D array
int studentsMarks[2][5];
studentsMarks[0][0] = 99;
studentsMarks[0][1] = 88;
studentsMarks[0][2] = 84;
studentsMarks[0][3] = 44;
studentsMarks[0][4] = 66;
studentsMarks[1][0] = 88;
studentsMarks[1][1] = 55;
studentsMarks[1][2] = 22;
studentsMarks[1][3] = 0;
studentsMarks[1][4] = 67;
// for(int i = 0; i < 2; i++){
//      for(int j = 0; j < 5; j++){
//          printf("%d ", studentsMarks[i][j] );
//      }
// }

// int* ptr= &studentsMarks;
// int (*ptr)[5] = studentsMarks;
int y = 4;
void* x ;
x = &y;
return 0;
}
 