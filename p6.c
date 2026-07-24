// Loop in c language 
// use of loop chek the condition repeat and repeat .
// for loop 
// while loop
// do - while loop 


// 1. for loop 
// use of for loop when the number of repeatitatios is known .

//  for(initialization ; condition ; increment and decrement )

// #include<stdio.h>
// int main(){

//   int i;
//   for(i=1; i<=10 ;i++){
//     printf("%d\n",i);
//   }
//   return 0;
// }

// while loop

// while loop check the condition first ,if the condition is true, the code inside the loop executes.

// while(condition){
// code 
// }
 
// #include<stdio.h>
// int main(){
//   int i=1;
//   while (i<=20)
//   {
//     /* code */
//     printf("%d\n", i);
//     i++ ;
//   }
//   return 0;
// }

// do - while 
// use of do while executes the code first and checks the condition later .

// do {
// code 
//}
// while(condition)

// #include<stdio.h>
// int main(){
//   int i = 1;
//   do {
//     printf("%d\n",i);
//     // 1 , 2 , 3 ............. 
//     i++;
//   }
//   while (i<=10);
//   return 0;

// }

// we print the table of 19 ..................................

#include<stdio.h>
int main(){
  int i ;
  for(i=1;i<=10; i++){
    printf("19 * %d = %d\n",i , 19 * i);
  }
  return 0;
}

// print the reverse number 10 to 1 
// print even and odd number 1 to 20

