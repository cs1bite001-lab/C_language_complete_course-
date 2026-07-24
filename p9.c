// 2D Array in c language 

// x , y 
// single similar data print krta tha ,
// 2D array is an array of arrays . it is store row and column .

// int marks [3][2] = {{10,11,12},{5,6}};

// #include<stdio.h>
// int main(){
//   int arr[3][3]= {{10,20, 50},{20,30,40}};
//   int i , j ;
//   printf("Element of 2D array : \n ");

//   // Element of 2D array : 
//   for (i=0;i<2; i++){
//     for(j=0;j<3;j++){
//       printf("%d",arr[i][j]);
//     }
//     printf("\n");

//   }
//   return 0 ; 
// }

// 10 20 0      |  20 50 60 
// 20 30 40     |  90 70 80

#include<stdio.h>
int main(){
  int arr [2][2];
  int i, j, sum=0;
  printf("Enter 4 numbers:\n ");
  for(i=0; i<2; i++){
    for(j=0; j<2; j++){
      scanf("%d",&arr[i][j]);
      sum+= arr[i][j];
    }
  }
  printf("sum of all elements = %d",sum);
  return 0;

}
