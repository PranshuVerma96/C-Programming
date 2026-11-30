#include <stdio.h>

union Data {
    int a;
    float b;
    char c;
};

int main() {
    union Data d;

    d.a = 10;
    d.b = 20.5;
    d.c = 'A';

    printf("Integer: %d\n", d.a);
    printf("Float: %f\n", d.b);
    printf("Character: %c\n", d.c);

    return 0;
}
