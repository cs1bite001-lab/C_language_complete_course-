/*
  Dynamic memory allocation

  program- compile /interprate  - memory(space)

  4gb memory size - 1gb - 500mb(output) -- 500mb (different ,other program )
  

  D drive data is fix.

  malloc(),calloc(), free()

  malloc()

  pointer = (datatype *)malloc(number_of _bytes);


  pointer= malloc(number of elements * size of (datatype ));

  // 45 ,14,25,46,63

  // int *&

  int num = 45;

  user - memory - user 

*/

#include<stdio.h>
int main(){
  int *ptr;
  ptr = (int *)malloc(5* sizeof(int));
  // use of if for condition

  if(ptr==NULL){
    // means of == (compare of two value )
    printf("memory allocation failed");
    return 0;
  }

  printf("Enter 5 numbers:= \n");
  // 0,1,2,3,4
  //for (initilization , condition , increment/ decrement )
  for(int i=0; i<5; i++){
    scanf("%d",ptr[i]);

  }
  printf("\nNumbers are :\n ");
  for(int i=0; i<5 ; i++ ){
    printf("%d", ptr[i]);
    free(ptr);
    return 0 ;


  }
}