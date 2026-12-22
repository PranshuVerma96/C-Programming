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
 

  int arr1[row][col];
  printf("Enter second array : \n");
  for(int i=0; i<row; i++){
    for(int j=0; j<col; j++){
      scanf("%d",&arr1[i][j]);
    }
   
  }

  
  printf("second array : \n");
  for(int i=0; i<row; i++){
    for(int j=0; j<col; j++){
      printf("%d ",arr1[i][j]);
    }
    printf("\n");
  }

  // addtion of the array 
  int arr3[row][col];
  for(int i=0; i<row;i++){
    for(int j=0; j<col; j++){
      arr3[i][j] = arr[i][j] + arr1[i][j];
    }
    printf("\n");
  }
  printf("Sum of array is :\n");
  for(int i=0; i<row;i++){
    for(int j=0; j<col; j++){
      printf("%d ",arr3[i][j]);
    }
    printf("\n");
  }
  int arr4[row][col];

  for(int i =0; i<row; i++){
    for(int j =0; j<col; j++){
      arr4[i][j] = 0;
    
    for(int k =0; k<row; k++){
      arr4[i][j] += arr[i][k] * arr1[k][j];
    }
  }
  }

  printf("Multiplcaion is \n");
  for(int i=0; i<row;i++){
    for(int j =0; j<col; j++){
      printf("%d ", arr4[i][j]);
    }
printf("\n");
  }


  
}