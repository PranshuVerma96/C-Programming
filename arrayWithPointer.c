#include<stdio.h>
int main(){
  int arr[] = {12,3,4,5,6};
  int * ptr = arr;
  printf("%d\n",*(ptr));
  printf("%d\n",*(ptr+1));
  printf("%d\n",*(ptr+2));
}