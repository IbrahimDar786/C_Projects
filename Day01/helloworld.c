 #include<stdio.h>    
 void main()
 {   
        char str[100];
         for(int i = 0; i < 5; i++){
                 printf("Enter ch: ");
                 str[i] = getchar();
         }
         printf("\nend");

 }
        

        /*
        1. Primary data types and their memory size(1 byte = 8 bits)
        short b = 44;     // 2 byte or 2*8 = 16 bits
        int a  = 3;       // 4 byte  or 4*8 = 32 bits
        float f = 4;      // 4 byte  or 4*8 = 32 bits
        double d = 5;     // 8 byte  or 8*8 =64 bits
        char ch = 'a';    // 1 byte or 8 bits

        2. Derived data types/ Secondary data types
        Arrays
        Strucure
        union
        pointers

        3. User defined Datatypes/ Tertiary Datatypes
            typedef
            enum

        
      
         

     Fomatted Functions:
     These are inbuilt functions that arranges the input or
      ouput in a specific
     format. For the formatted input or output we make use of 
     format specifiers.
     1. Formatted input function  ->  scanf()
     2.Formatted output function  ->  printf()

     Unformatted functions:
     These are inbuilt functions that doesnot use format
      specifers for input and output.
     1. Unformatted input functions
     getchar()  
     getch()   -> for security purpose and used to hold the screen
     getche()
     gets()   

     2. Unformatted output functions
        putchar()  ->  to print only single char
        putch()
        puts()      ->  used to print string literal/value

        EXAMPLES:
        char ch ;
        ch = getchar();
        printf("char is %c", ch);
              OR
        putchar(ch);   // -> only value will be printed
        putchar('\n');
        putchar('k')


        */


   





