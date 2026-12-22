#include<stdio.h>
struct Student {
  char name[52];
  int age; 
  int Marks;
};
int main(){
  struct Student s1;

  strcpy(s1.name, "Pranshu");
  s1.age = 13;
  s1.Marks = 90.9;

  printf("Student Detail\n");
  printf("Name is : %s\n",s1.name);
  printf("Age is :  %d\n",s1.age);
  printf("Marks is : %d",s1.Marks);

}