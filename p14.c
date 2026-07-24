// Union vs Enum in c language 

// union - both union and enum user defined datatype , 

// all data store in a memory location - union

// int 
// float
// double 
// string

// union syntax 


//  union data {
//  int 
// float
// double 
// char
// }

// write a code of union 

#include<stdio.h>
union data {
  int i ;
  float f ;

};
int main(){
  union  data d ;
  d.i=10;
  printf("integer=%d\n",d.i);
  d.f=20.5;
  printf("Float = %f\n",d.f);

  return 0;
   
}

// cloud and memory 

// User---- web/ app  ---- Api-----server (setelight) --- Network --user  
// storage -- cloud -- service provider 

// Enum -- Enumeration - used to create named constants.

// enum day 
// mon; -- 0
// tue; -- 1
// wed;  -- 2
// thu;  -- 3
// fri; -- 4
//};

// write a program of Enum

#include<stdio.h>
enum day {
 mon, 
 tue, 
 wed, 
 thu,
 fri, 
};
int main(){
  enum day Today;
  Today = wed;
  printf("%d",Today);

  return 0;


}



