#include<stdio.h>
#include<stdlib.h>
int main(){
  int *ptr;
  ptr = (int*)malloc(3*sizeof(int));

  if(ptr ==NULL){
    printf("Memory allocation failed");
    return 1;
  }
  // taking input for three values 

  for(int i=0; i<3; i++){
    printf("Enter the values : \n");
    scanf("%d",&ptr[i]);
  }

  for(int i=0; i<3; i++){
    printf("the values  %d \n", ptr[i]);
    
  }

  // this is the reallocate of memory 
  int *temp = (int*)realloc(ptr,5*sizeof(int));
  if(temp == NULL){
    printf("Memory reallcation is failed");
    return 1;
  }
  ptr = temp;

  // reallcate the momory for the size of the 3
  printf("Enter the another value of reallcate memory \n");

  for(int i=3; i<5;i++){
    scanf("%d",&ptr[i]);
  }

   printf("the new array\n");
   for(int i=0; i<5; i++){
    printf("the values is %d \n" , ptr[i]);
   }

   free(ptr);

  return 0;
}