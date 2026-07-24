// function in c language 

// function is a block of code that performs a specific task .
// function code ko again and again repeat krne se bachata hai .

// there are three type of function 

// 1. user defined function 
// 2. recursion in c 


// 1. user definded function 

// function create by the programmer is called a user defined function. 

// syntex - 

// return_type 
// function_name(parameters ){
// code 
// }

// sum of two numbers

// #include<stdio.h>
// // function define
// int add(int a , int b ){
//   return a+b ;
// }
// int main(){
//   int result;
//   result = add(10 ,30);
//   printf("sum = %d ", result);

//   return 0 ;


// }


// 2. Recursion in c 

// when a function calls itself repatedly . 

//  10! = 10*9*8*7*6*5*4*3*2*1

// 5! = 5*4*3*2*1 = 120
// 5*4*3*2*1*0 = 0


#include<stdio.h>

int factorial(int n){
if(n==0)
return 1;
return n * factorial(n-1);
}

int main(){
  int num = 5;
  printf("Factorial = %d",factorial(num));
  return 0;

}





