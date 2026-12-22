#include<stdio.h>
// no argument no parameter not return return type
void greet(){
  printf("Hello C\n");e
}
// with return type and no parameter
int add(){
  int a = 9;
  return a + 2;

}
// with return with parameter
int fact(int n){
  if(n==0 || n==1){
    return 1;
  }
  return n* fact(n-1);
}

// no return type with parater 
void square(int n){
  printf("%d\n",n*n);
}
int main(){
  int number;
  printf("Enter the number : ");
  scanf("%d",&number);
  // first function 
  greet();
  
  // second function 
  printf("%d: \n", add());

  // third function 
 printf("%d\n",fact(number));

//  fourth function 
  square(number);
}