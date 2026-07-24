// Pointers in c language

// pointers is a variable that stores memory address .

// &a
// *ptr - address - value 

// variable is a containor that store value 
// int a = &10 
// int *ptr = &a;

// a - store of value 10 
// &a gives the address of a 
// ptr stores the address of a 

// #include<stdio.h>
// int main(){
//   int a = 5 ;
//   int *ptr = &a;
//   printf("value of a = %d\n",a );
//   printf("Address of a = %p \n",&a);
//   printf("value of stored in ptr = %p\n",ptr);
//   return 0;
// }


// changing value using pointer 

// int a = 50;
// After change the value 
// int a = 20; 

#include<stdio.h>
int main(){
  int a = 50;
  int *ptr = &a;
  *ptr = 20;
  printf("a=%d",a);

  return 0;
}



