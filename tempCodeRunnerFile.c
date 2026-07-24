#include<stdio.h>
int main(){
  int arr[5];
  // input 
  printf("Enter five number : \n ");
  for(int i = 0; i<=5; i++){
    scanf("%d",&arr[i]);
  }
  // output 
  printf("Array elements are : \n ");
  for(int i= 0; i<=5; i++){
    printf("%d", arr[i]);
  }
  return 0;

}