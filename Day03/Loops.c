
#include<stdio.h>

int main()
{
          printf("Proram started\n");
        // printf("running");
        for(int i = 1 ; i <= 5; i = i+1 )
        {    //  i = 1   6 <= 5  i = 6
                printf("%d " , i); //1 2 3 4 5 

        }
        printf("\nprogram ended");

        // int i = 0;

        // start:
        // if(i <= 5){
        //          goto start;
        // }

        
        int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if(n >= 0) {
        goto positive;
    }
    else {
        goto negative;
    }

    positive:
    printf("Positive number");
    return 0;

    negative:
    printf("Negative number");

    return 0;

}










/*

CONDITIONAL STATEMENTS SYNTAX
1. if block
----------------------
   syntax:
      if(condition)
      {
         // statements
      }

2. if else block
----------------------
   syntax:
      if(condition)
      {
         // statements
      }
       else
      {
          // statements
       
      }


3. if else if block
----------------------
   syntax:
      if(condition)
      {
         // statements
      }
       else
      {
          // statements
       
      }

4. Nested block
----------------------
   syntax:
      if(condition)
      {
         // statements
         if(condition)
         {
            //statment
         }else
         {
            // statements
         }
      }
       else
      {
          // statements
          if(condition)
          {
            // statments
          }else
          {
            // statments
          }
       
      }

5. Switch block
----------------------------------
syntax:

   switch(variable/expression)
        {
        case label1 : statements;
                        break;
        case label1 : statements;
                        break;
        case label1 : statements;
                        break;
        case label1 : statements;
                        break;
        
        default     : statements;
        }



 LOOPS: 
 ------------------------------------
        whenever we want to execute repeated  statements mulitple times,
        we go for loops

LOOP TYPES:
------------------------------------
        for 
        do while
        while

Note: every loop follows 3 main steps
     1. Initialization
     2.  Condition
     3.  Updation

1. for loop 
------------------------------------

 syntax:
  for(initialization; condition; updation)
  {
     // statments
  
  }


2. do while loop
------------------------------------
Syntax:
    initialization
   do{
      // statements
      updation
     }
    while(condition);


3. while loop
------------------------------------
Syntax:
    initialization
    while(condition)
    {
       // statements
       
        updation
    }


JUMP STATEMENTS
--------------------------------------
1. break statement
------------------
The break statement is used to terminate a loop or switch
 statement immediately.
It is used in loops and switch

2. continue statement
------------------
The continue statement is used to skip the current iteration
 and move to the next iteration of a loop.
It is used only in loops.

3. goto statement
------------------
The goto statement is used to transfer program control directly 
to a labeled statement within the same function.

SYNTAX:
goto label;

// Other statements

label:
    statement;

*/