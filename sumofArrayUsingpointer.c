#include<stdio.h>

int main(){
  int arr[] = {1,3,4,5};
  int *ptr = arr;

  int sum = 0;

  for(int i =0; i<4; i++){
    sum += *(ptr+i);
  }
  printf("%d",sum);
}