#include <stdio.h>
#include <string.h>

int main() {
    char ch[50];

    printf("Enter a string: ");
    scanf("%s", ch);

    for (int i = 0; i < strlen(ch); i++) {
        printf("%c", ch[i]);
    }

    return 0;
}