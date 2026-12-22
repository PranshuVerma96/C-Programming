// #include<stdio.h>
// int main(){
//   printf("Hello world");
// }

#include<stdio.h>
int main(){
  printf("Enter Number : ");

  int n;
  scanf("%d",&n);
  
  if(n%2 == 0){
    printf("The givem number is Even");
  }
  else{
    printf("Odd Number");
  }
}