#include<stdio.h>
#include<stdlib.h>

int main(){

  int *ptr;
  ptr = (int*)calloc(5,sizeof(int));

  if(ptr == NULL){
    printf("Memory allocation failed");
    return 1;
  }

  printf("Initial values : \n");

  for(int i =0; i<5; i++){
    printf("%d\n ", ptr[i]);
  }

  // taking input from the user 
  for(int i=0; i<5; i++){
  printf("Enter the values one by one: \n");

    scanf("%d", &ptr[i]);
  }
  for(int i=0; i<5; i++){
    printf("the value is :  %d\n", 
      ptr[i]);
  }
  return 0;
}
