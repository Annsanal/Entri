/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

unsigned char binary_op(unsigned char value)
    
    {

    value = value|(1<<2);        //setting 3rd bit
    value = value & ~(1<<5);     //clearing 6th bit
    value = value ^ 0x01;        //toggling 1st bit
    return value;
    
    }
    

int main()
{
   
      /*reading input from user
      
      unsigned char digit,output;
      printf("Enter the value \n");
      scanf("%u",&digit);
      
     */
   
    unsigned char digit=50;          // inputting value
    unsigned char output;            // output variable declared
    
    printf("Binary value of digit entered = %b\n",digit);
    output = binary_op(digit);      //calling function
    printf("The new value of digit is = %b\n",output);
    return 0;
    
}
    
    

