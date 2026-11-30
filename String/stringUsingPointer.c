#include<stdio.h>
int main(){
  const char *name = "PRanshu";
  printf("%c\n", *name);
  printf("%c\n", *(name+ 1));
  printf("%c\n", *(name +2));


  while(*name != '\0'){
    printf("%c", *name);
    name++;
  }

  return 0;

}
