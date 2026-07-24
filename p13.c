// Structure in c language 

// Dhacha

// struct -- 
// structure is a user- defined data type , that store data in a variable .variable store in structure , through a structure name .

// user- defined - that type of data type , which define user .

// name - string 
// roll no - int 
// marks - int , float 

// How to represent struct 

// struct student {
// char name[20];
// int roll;
// float marks;
// };

// name - string 
// roll no - int 
// marks - int , float 

#include<stdio.h>
struct student {
  char name[20];
  int roll;
  float marks;
};

int main(){
  // typedef - existing data type ko naya naam dene ke liye .
  struct student s1;


  printf("Enter Name: ");
  scanf("%s",s1.name );
  printf("Enter roll number : ");
  scanf("%d",&s1.roll);

  printf("Enter marks : ");
  scanf("%f",&s1.marks);

  printf("\n Student details\n  ");
  printf("Name =%s\n",s1.name);
  printf("Roll number=%d\n",s1.roll);
  printf("Marks=%f\n",s1.marks);
  return 0;


  
}

// Nested structure 

// structure 
// struct ke andr structure

#include<stdio.h>

struct Address{
  char city[20];
  int pin;
};
 

struct student {
  char name[20];
  int roll;
  float marks;
  struct Address add;
  
  
};

int main(){
  // typedef - existing data type ko naya naam dene ke liye .
  struct student s1;


  printf("Enter Name: ");
  scanf("%s",s1.name );

  printf("Enter roll number : ");
  scanf("%d",&s1.roll);

  printf("Enter marks : ");
  scanf("%f",&s1.marks);

    printf("Enter City : ");
  scanf("%s",&s1.add.city);

    printf("Enter PIN : ");
  scanf("%d",&s1.add.pin);

  printf("\n Student details\n  ");
  printf("Name =%s\n",s1.name);
  printf("Roll number=%d\n",s1.roll);
  printf("Marks=%f\n",s1.marks);
  printf("Marks=%s\n",s1.add.city);
  printf("Marks=%d\n",s1.add.pin);



  return 0;


}
 


