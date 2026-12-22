#include<stdio.h>
#include<stdlib.h>
int main(){
  int *ptr;

  ptr = (int*)calloc(6,sizeof(int*));

  for(int i=0; i<6; i++){
    printf("enter the elements :");

    scanf("%d", &ptr[i]);
  }

  for(int i=0; i<6; i++){
    

    printf("elements is : %d\n", ptr[i]);

  }
  p

}