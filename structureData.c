#include<stdio.h>
struct Studnet {
  char name[90];
  int age ;
  int marks;
};
int main(){
  struct Studnet s1;
  
  // first studnet information 
  strcpy(s1.name,"PRanshu");
  s1.age = 30;
  s1.marks = 90;

  printf("First student Details\n");
  printf("The Studnet first name is : %s\n", s1.name);
  printf("Age is %d\n",s1.age);
  printf("Marks is %d\n",s1.marks);

  // second studnet details 
  struct Studnet s2;
  strcpy(s2.name,"Dia");
  s2.age = 40;
  s2.marks = 59;

  printf("Second student Details\n");
  printf("The Studnet second name is : %s\n", s2.name);
  printf("Age is %d\n",s2.age);
  printf("Marks is %d\n",s2.marks);

  
}