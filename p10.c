// String

// data type 
// premitive and non - premitive 

// int 
// float 
// char
// string - str - ("CS1BITE/ Aditya / kunal / komal / kartik / kshitij/ nitesh / lawkush/ Santosh ")
// double 
// array 

// string - A data type 

// Difinition - A string is a collection of char .

// char - A , B ,C ............
// str-  CS1BITE

// char name []="cs1bite"

// c s 1 b i t e 

// #include<stdio.h>
// int main(){
//   char name[]="cs1bite";
//   printf("length = %d",strlen(name));
//   return 0; 

// }

// #include<stdio.h>
// int main(){
//   char name[20];
//   printf("Enter your name: ");
//   scanf("%s",name);
//   printf("name :%s\n",name );
//   printf("length=%d",strlen(name));
//   return 0;
// }

// copy string str1 to str2 

// str1 
// str2 

#include<stdio.h>
int main(){
  char str1[] = "cs1bite";
  char str2[10];
  strcpy(str2,str1);
  printf("copy string : %s",str2);
  return 0;

}


