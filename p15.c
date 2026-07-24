// File Handling  in c language
// what is file - 

// group of data - , all the data keep in a file 

// Hnadling -  manage krna 

// file Hnadling - use of file handling store data permanently .
// when my pc close than data save in a file .

// file pointer - 
/*
pointer - Store address of datatype

pointer - address - data(datatype )

all the file  work same time .

for store data in memory use memory location- 

address- - memory - user - address 

pointer - * (*ptr)

***FILE *fp;***

**************************************************************************

*** fopen()***

open file - fopen use for opening file .

## Syntex ##

FILE *fopen("filename","mode")

*****Mode *******

r - Read mode 
w - write mode 
a - append mode 
r+ - read+write 
w+ - read + write (old data delete)
a+ - read+append


*/

/*
#include<stdio.h>
int main(){
  FILE *fp;
  fp = fopen("cs1bite.txt","w");
  fprint(fp,"Welcome to cs1bite");
  fclose(fp);
  printf("data written succes..");

  return 0;


}
*/
*****************************************************************
/*
  f printf()
print of file 

fprintf(file_pointer, "format",variable );


*/
/*
#include<stdio.h>
int main(){
  FILE *fp;
  char name[] = "cs1bite";
  int age = 6
  fp= open ("data.text","w";)
  fprintf(fp,"Name = %s", name);
  fprintf(fp,"age = %d", age);

  fclose(fp);
  printf("data save");
  return 0;


}
*/
/*


**** fscanf()****

fscanf - use of fscanf read the file .

***syntax***

fscanf(file_pinter ,"format",&variable);


*/

#include<stdio.h>
int main(){
  FILE *fp;
  char name[10];
  int age ;
  fp=fopen("data.tex","r/w");
  fscanf(fp,"%s\n",name,&age );
  printf("name = %s\n",name);
  printf("age= %d",age);

  fclose(fp);
  return 0 ;



}