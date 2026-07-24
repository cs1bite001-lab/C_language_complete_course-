//conditions ( decision making statements )
//conditions are used in c language to make decision .

// when check a condition (true to print(), false and pirnt())

// if (condition)
//else 
//else - if ladder 
//nested if 

// we know about if condition 

// syntax

// if(condition - condition true ){
// code 
//}

// #include<stdio.h>
// int main(){
//   int age = 20;
//   if(age>=18){
//     printf("You age eligible to vote ");

//   }
//   return 0;
// }

//if - else statement 

// if - else is used when one condition is true and another is flase .

//syntax

// if(condition){
// true code 

//}
// else {
// false code

//}

// #include<stdio.h>
// int main(){
//   int Number = 7;
//   // even number - when we devide any number by 2 in last find the reminder is 0
//   // 2,4,6,8,10,12,14,16,18,20.......................

//   // x=10
//   // x==10
//   if(Number % 2 == 0){
//     printf("Even number");
//   }
//   else{
//     printf("Odd number ");
//   }
//   return 0;
// }

// else - if ladder 
// conditions are check one by one 

//syntax

// if(condition){
// code 
//}
//else if (condition2){
// code
// }
// else{
// code 
// }

// #include<stdio.h>
// int main(){
//   int marks = 39;
//   if(marks >=50)
//   {
//     printf("Grade A");
//   }
//   else if (marks>=30 && marks <50){
//     printf("Grade B");

//   }
//   else{
//     printf("grade C");
//   }
//   return 0;

// }

//Nested if 
// when an if statement is written inside another is statement , is called nested if ;

// syntex 

// if(condition){
//    if(condition){
//         code 
// }
//}

// #include<stdio.h>
// int main(){
//   int age = 20;
//   int citizen = 1 ;

//   if(age>=18){
//     if (citizen=1){
//       printf("Eligible to vote ");
//     }
//   }

//   return 0;

// }

// check negative and positive number 
// check stdudent data of class and verify first second and third position of studet ;

// doubt class 

// if 
// else (double condition - last )
// if else (two or more condition)

// if (condition - condition true )
#include<stdio.h>
int main(){
  int marks = 50;
  if(marks<= 30){
    printf("third division paas ");
  }
  return 0 ;


}