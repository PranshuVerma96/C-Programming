#include<stdio.h>
union Stundent {
  char name[5];
  int age;
  int marks;
};
int main(){
  union Stundent s1;

  strcpy(s1.name, "Pranshu");
  printf("%s\n",s1.name);
  printf("%d\n",&s1.name);

  s1.age = 30;
  printf("%d\n",s1.age);
  printf("%d\n",&s1.age);


  s1.marks = 90;

  printf("%d\n",s1.marks);
  printf("%d\n",&s1.marks);


}