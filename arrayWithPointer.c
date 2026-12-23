#include<stdio.h>
void display(int arr[],int n){
  int i =0; 
  for(int i=0; i<n; i++){
    printf("%d\n",arr[i]);
  }
}
int main(){
  int arr[] = {12,3,4,5,6};

  display(arr,5);
  int * ptr = arr;
  printf("%d\n",*(ptr));
  printf("%d\n",*(ptr+1));
  printf("%d\n",*(ptr+2));
}