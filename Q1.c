/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
 
  int second_large(int array[],int m);
  
  int main()
  {
      int size,arr[50],second_num;
            
      printf("Enter the size of the array\n"); //getting array size
      scanf("%d",&size);
      
      printf("Enter array elements\n");
      for(int i=0;i<size;i++){                //getting array elements
          scanf("%d",&arr[i]);
      }
          second_num = second_large(arr,size); //calling function to find second largest number
          
           printf("The second largest number in the array is %d\n:",second_num);
      return 0;
      }
      
 
 //function to find second largest number
 
int second_large(int array[],int m)
  {  
            
    int large = -1;  //largest number in the array - Assuming minimum number in the array is 0, so initialising with lowest number -1
    int second= -1;  //second larggest number in the array - Assuming minimum number in the array is 0, so initialising with lowest number -1

         
         for(int j=0;j<m;j++){           //finding largest and second largest number
           
           if(array[j]>large){
               second=large;
               large=array[j];
           }
           if((array[j]<large) & (array[j]>second)){ // comparing number which is smaller than largest is greater than second to update the second largest number 
                   second = array[j];
               }
           }
     
      return(second);
  }      
         
