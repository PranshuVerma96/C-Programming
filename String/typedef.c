#include <stdio.h>

int main() {
    typedef unsigned int unint;

    unint tests[5] = {10, 20, 30, 40, 50};

    for(int i = 0; i < 5; i++) {
        printf("%u ", tests[i]);
    }

    return 0;
}
