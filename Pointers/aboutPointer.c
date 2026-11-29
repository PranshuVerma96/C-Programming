#include<stdio.h>
int main(){
  // declearation of the pointer 
  // int a = 5;
  // int* p = &a;

  // int b = 5;


  // printf("%p\n",p); // %p se address print hota he 
  // printf("%p\n",&p); // %p se address print hota he 
  // printf("%p",&b); 


  int a = 10;
float b = 20.5;

void *ptr;

ptr = &a;
printf("%p\n", ptr);

ptr = &b;
printf("%p\n", ptr);
  return 0;

}