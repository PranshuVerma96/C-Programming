#include<stdio.h>
int main(){
  // while loop 

  printf("Enter the number : ");
  int i = 1;
  int n;
  scanf("%d",&n);
  while(i<=10){
    printf("%d * %d = %d\n",n,i, n*i);
    i++;
  }

  // using for loop

  for(int i =1; i<=10; i++){
    printf("%d * %d = %d\n",n,i,n*i);
  }
}