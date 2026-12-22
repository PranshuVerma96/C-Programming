#include<stdio.h>
int main(){

  // factorial using recursion
  int fact(int n){
    if(n==0 || n==1){
      return 1;
    }
    return n* fact(n-1);
  
  }
  // factorial using loop
  int factorial(int n){
    int ans =1;
    for(int i=1; i<=n; i++){
      ans = ans*i;
    }
    return ans;
  }
  int number; 
  printf("Enter number: ");
  scanf("%d",&number);
  int result = fact(number);
  int result2 = factorial(number); 

  printf("The factorial is : %d ",result );
  printf("\n");
  printf("the factorial is %d ", result2);

}