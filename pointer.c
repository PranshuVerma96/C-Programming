#include <stdio.h>

int main() {

    int num = 30;
    int num2 = 30;

    int *ptr = &num;
    int *ptr1 = &num2;
    

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n",ptr);
    printf("Value using pointer: %d\n", *ptr);
    printf("Value of using pointer %d",*ptr1);
    

    return 0;
}