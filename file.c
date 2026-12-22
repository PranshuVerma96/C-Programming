#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("data.txt", "w");

    if (fp == NULL) {
        printf("File is not created");
        return 1;
    }
    else {
        printf("File created successfully");
    }

    fclose(fp);

    return 0;
}