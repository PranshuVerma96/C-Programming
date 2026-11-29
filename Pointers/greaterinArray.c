#include<stdio.h>
int main(){
  int arr[] = {33,45,32,23,89};
  int *ptr= arr;

  // my task is find out the largest element int the array
  int min = *ptr;
  int max = *ptr;

  for(int i=0; i<5; i++){
    if(*(ptr+i) >max){
      max = *(ptr+i);
    }
    if(*(ptr+i) <min){
      min = *(ptr+i);
    }
  }
  printf("%d \n", max);
  printf("%d", min);
  return 0;
}
