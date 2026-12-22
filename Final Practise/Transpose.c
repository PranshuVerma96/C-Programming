#include<stdio.h>
int main(){
  int row,col;

  printf("Enter the row : ");
  scanf("%d",&row);

  printf("Enter the col : ");
  scanf("%d",&col);

  int arr[row][col];
  printf("Enter first array : \n");
  for(int i=0; i<row; i++){
    for(int j=0; j<col; j++){
      scanf("%d",&arr[i][j]);
    }
    
  }

  printf(" first array : \n");
  for(int i=0; i<row; i++){
    for(int j=0; j<col; j++){
      printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
 
  printf("the transpose of the array is : \n");
  for(int i=0; i<row; i++){
    for(int j=0; j<col; j++){
      printf("%d ",arr[j][i]);
    }
    printf("\n");
  }
}