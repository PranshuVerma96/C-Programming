#include <stdio.h>

void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;

    printf("After swapping:\n");
    printf("First is %d\n", *a);
    printf("Second is %d\n", *b);
}

int main() {
    int n, n2;

    printf("Enter first number: ");
    scanf("%d", &n);

    printf("Enter second number: ");
    scanf("%d", &n2);

    swap(&n, &n2);

    printf("\nIn main function:\n");
    printf("n = %d\n", n);
    printf("n2 = %d\n", n2);

    return 0;
}