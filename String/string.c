#include<stdio.h>
#include<string.h>
int main(){
  char name [] = "pranshu";
  char str [20];
  printf("%s\n", name);

  int lenght = strlen(name);
  printf("%d\n", lenght);

  strcpy(str,name);
  printf("%s", str);
  return 0;
}