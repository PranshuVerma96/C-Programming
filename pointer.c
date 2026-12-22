#include <stdio.h>
  void swap(int *a,int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

    printf(" the value is %d\n" , *a);
    printf("the value is %d\n" , *b);
  }
  void addTwo(int a){
    printf("After addtion : %d\n",a+2);
  }

int main() {

    // int num = 30;
    // int num2 = 30;

    // int *ptr = &num;
    // int *ptr1 = &num2;
    

    // printf("Value of num: %d\n", num);
    // printf("Address of num: %p\n",ptr);
    // printf("Value using pointer: %d\n", *ptr);
    // printf("Value of using pointer %d",*ptr1);
    
    


    // using poniter call by reference 
    int num1;
    printf("Enter your number : ");
    scanf("%d",&num1);

    int num2;
    printf("Enter your number : ");
    scanf("%d",&num2);

    // call by value
    addTwo(num1);
    printf("number is oringal is : %d\n",num1);


    printf("After swaping : \n");
    printf(" the value is %d\n" , num1);
    printf(" the value is %d\n" , num2);
    

    
    swap(&num1,&num2);
    printf(" the value is %d\n" , num1);
    printf(" the value is %d\n" , num2);

    return 0;
}