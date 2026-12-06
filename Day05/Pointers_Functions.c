#include<stdio.h>
#include<string.h>
void main(){
      char str[] = "hello";
      printf("string length is: %d", strlen(str));
}







// #include<stdio.h>
// void add(int* a){ 
//     *a = 5; 
//      printf("Value of a inside function: %d\n", *a);

// }
// void main(){
//     int a = 4;
//     printf("before function call: a value is: %d\n", a);
//     add(&a);
//     printf("After function call: a value is: %d ", a);
       
// }








/*
1. What is a Function?
--------------------------------------------------
1. A function is a block of code that performs a specific task.
2. Functions help divide a large program into smaller, manageable parts.
3. A function executes only when it is called, except for special cases
 such as program startup functions.
4. Functions help reduce code duplication and improve code reusability.
5. C provides built-in library functions, and programmers can also create 
their own functions.


2. Types of Functions in C
-----------------------------------------------
There are two main types of functions in C.

1. Library Functions (Built-in Functions
----------------------------------------
- Library functions are predefined functions provided by the
 C standard library.
- We can use them by including their respective header files.
- Examples:
  printf() – Displays output.
   scanf() – Reads input.
  strlen() – Calculates string length.
  sqrt() – Calculates the square root.

2. User-Defined Functions
-------------------------
- User-defined functions are functions created by programmers
 to perform specific tasks.
- They help organize program logic into reusable blocks.
- Example: add(), calculate(), display().

3. Syntax of a Function
---------------------------
return_type function_name(parameters) {
    // Function body
    return value;
}

Return Type: Specifies the type of value returned by the function.
Function Name: Identifies the function and is used to call it.
Parameters: Variables that receive values passed to the function.
Function Body: Contains the statements that perform the required task.
Return Statement: Sends a value back to the calling function.


4. Three Important Parts of a Function
-------------------------------------------------------------------------
1. Function Declaration (Prototype)
----------------------------------
- A function declaration informs the compiler about the
 function's name,
 return type, and parameters.
- It tells the compiler that the function is defined somewhere
 in the program.
int add(int, int);

2. Function Definition
-----------------------
- A function definition contains the actual implementation 
of the function.
- It specifies the operations that the function performs.

int add(int a, int b) {
    return a + b;
}

3. Function Call
------------------
- A function call executes the function.
- Arguments are passed to the function during the function call.
int result = add(10, 20);
*/








































/*
WHAT IS POINTER?
A pointer in C is a variable that stores the memory address of another variable.

What is Variable;
a Variable is a name given to memory location that stores value of any datatype.
Example:
int a = 33;  // normal variable
int b = 44;  // normal variable

int* ptr = &a;  //  pointer variable


1. Pointer Declaration
--------------------------------------
Pointer declaration means creating a pointer variable that can store the 
address of another variable.


Syntax:
---------------
data_type *pointer_name;

NOTE:
*    ->  symbol is called as derefrencin opreator
&    ->  symbol is called  address-of operator
Example:  int *ptr;

2. Pointer Initialization
-------------------------------
Pointer initialization means assigning a valid memory address to a pointer variable.
Syntax:
     pointerVariableName = &normalVariableName;
Example:
       int a = 33;
       int* ptr;
       ptr = &a;   // pointer initialization
NOTE: here we used & adress-of operator to initialize a pointer.


3. Pointer Declaration and Initialization Together
-------------------------------------------------------
We can declare and initialize a pointer in a single statement.

Syntax:

data_type *pointer_name = &variable_name;

Example:
int a = 33;  // normal variable
int* b = &a;    // pointer decalartion and initialization in single statement

// here above , b is pointer variable and  a is normal variable.


PROGRAM OF POINTER:
-----------------------------

#include <stdio.h>

void main() {
    int a = 50;

    int *ptr = &a;

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void*)&a);
    printf("Value of ptr = %p\n", (void*)ptr);
    printf("Value at ptr = %d\n", *ptr);
}

Note: here in above program
%p is used to get the memory adress of pointer 
(void*) is typcasting, so, here type of &a i.e int* is converted into void* type
we should use (void*)  when we use  %p format specifier.


TYPES OF POINTER:
1. wild pointer
2. void pointer
3. null pointer
4. double pointer/pointer to pointer

*/