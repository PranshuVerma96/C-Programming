#include<stdio.h>
int main(){
  int num1,num2;
  int choice;

  printf("Enter first number : \n");
  scanf("%d",&num1);

  printf("Enter Second number :\n");
  scanf("%d",&num2);

  printf("Enter choice 1.addtion \n 2.Subtraction \n 3.Multiply \n 4.Division: \n");

  scanf("%d",&choice);

  switch(choice){
    case 1:
    printf("%d",num1+num2);
    break;
    case 2:
    printf("%d",num1-num2);
    break;
    case 3:
    printf("%d",num1*num2);
    break;
    case 4:
    if(num2 !=0){
    printf("%d",num1/num2);

    }else{
      printf("Not possible");
    }
    break;

    default :
    printf("Enter Valid Option");
  }
}