#include<stdio.h>
struct Student{
  int marks;
  int age;
  char grade;
  float fees;
};

int main(){
  struct Student s1;
  s1.marks = 90;
  s1.age = 23;
  s1.grade = 'A';
  s1.fees = 9003.22;

  printf("%d\n",s1.marks);
  printf("%d\n",s1.age);
  printf("%d\n",s1.grade);
  printf("%d\n",s1.fees);
}
