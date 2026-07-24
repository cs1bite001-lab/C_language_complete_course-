//Operator 
//  A + B (+,-,*,/,%)
//10%5=0 (modulus)reminder 
//10/5=2 division 

//--type of operator --
// 1.Arithmatic operator 
//  (+,-,*,/,%)

// #include<stdio.h>
// int main(){
//   int a=12;
//   int b=25;
//   //add,sub,div,mult,mod
//   int sum = a+b;
//   int sub = a-b;
//   int mult = a*b;
//   // 0.48
//   // int div = a/b;
//   float div = a/b;
//   int mod = a%b;
//   printf("sum = %d\n",sum);
//   printf("sub = %d\n",sub);
//   printf("mult = %d\n",mult);
//   // printf("div = %d\n",div);
//   printf("div = %2f\n",div);
//   printf("mod = %d\n",mod);
//   return 0; 

// }

// Relational operator 
// (== , != , > , <, >=, <= )

// #include<stdio.h>
// int main(){
//   int num1 = 2;
//   int num2 = 4;
  
//   // NOW DO COMPARASION BETWEEN TWO NUMBER 
//   printf("%d\n", num1 == num2);
//   printf("%d\n", num1 != num2);
//   printf("%d\n", num1 >= num2);
//   printf("%d\n", num1 < num2);

//   return 0;

// }

//1. make a calculator to take value form user 

//2. Write a program take student data and verify that some student find 'A' grade,  'B', 'C' .

//3.  LOGICAL OPERATOR
// && - AND 
// ! - NOT 
//OR -  || 

// #include<stdio.h>
// int main(){
// int age = 19;
// if(age >18 & age < 25){

//   printf("young person");

// }
// return 0;

// }

// #include<stdio.h>
// int main(){
//   int marks = 60;
//   if(marks < 20 || marks > 60){
//     printf("ok i am satisfied ");
//   }
//   return 0 ;
// }

// us of not symbol 
// #include<stdio.h>
// int main(){ 
// int num = 0;
// // a != b
// if(!num){
//   printf("false value ");
// }
// return 0 ; 
// }

//4. Assignment operator 

// = assign
// += add and  assign 
//  -= sub and assign 
// *=  mult and assign
//  /= divide and assign 

// #include<stdio.h>
// int main(){
//   int a = 12;
//   // a=a+5
//   // a=a-5 

//   a+=5;
//   printf("%d",a);
//   return 0 ;
// }
// 5. increment and decrement operator 

// ++  increment by 1 
// --  dectement  by 1 

// #include<stdio.h>
// int main(){
//   int num = 10;
//   num++;
//   printf("%d",num);
//   return 0;


// }

// -- decrement operator 
//  #include<stdio.h>
//  int main(){

//   int a = 10;
//   a--;
//   printf("%d",a);
//   return 0;


//  }

// 6. conditional operator (ternary operator)

// condition?first part : second part ;

// #include<stdio.h>
// int main(){
//   int age = 20;

//   (age>=18)?printf("Aap bade ho gye ho ") : printf("Nhi aap abhi chhhote ho ");

//   return 0;

// }

//7. Bitwise operator 

// &  -  Bitwise and operator
// ^  - XOR
// ~  - Not 
// >> - Right shift 
// <<  - Left shift 

// #include<stdio.h>
// int main(){
//   int a = 10;
//   int b = 15;
//   printf("%d\n",a & b);
//   printf("%d\n",a >> b);
//   printf("%d\n",a << b);
  

//   return 0 ;

// }
