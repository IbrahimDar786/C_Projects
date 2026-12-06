#include<stdio.h>

void main()
{
      // NESTED BLOCK
     if(5 > 6)   
     { 
        printf("5 is greater than 6");
        if(5 > 2){
              printf("5 is greater than 2");
        }else{
            printf("2 is lessthan 5");
             
        }

     }
     else
     {
        printf("6 is greater than 5");
        if(6 > 10){
              printf("6 is greater than 10");
        }else{
            printf("10 is greater than 6");
        }

     }


}







/*
DECISION STATEMENTS/ CONDITIONAL STATEMENTS
         The statements that decides whether block of code execute or not based
         on condition.
    NOTE:  what is condition?
              a condition is an expression that gives result in either 0 or 1
              e.g->    3 == 5
        
    WHAT IS BLOCK?
        when multiple statements combine ,they form a group , hence group of 
        statements is called as BLOCK.

    BLOCK TYPES:
        if block
        else block
        if else block
        if else if block
        Nested block
        Switch block


  OPERATOR  PRECEDENCE:
        Operators                                  Associativity
        ---------------------------------------------------------

        () . -> ++ --                               L - R
         ++ -- + - ! ~ * & sizeof(type)              R - L
         * / %                                        L - R
         + -                                          L - R
         <<                                           L - R
         < <= > >=                                    L - R
         == !=                                        L - R
         &                                            L - R
         ^                                            L - R
         |                                             L - R
         &&                                            L - R
         ||                                            L - R
         ?:                                            R - L
         = += -= %= *= ^= >>= <<=                      R - L
          , 


*/