#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("data.txt", "a");

    if (fp == NULL) {
        printf("File not opened");
        return 1;
    }

    fprintf(fp, "\nWelcome to C Programming!");

    printf("Data appended successfully");

    fclose(fp);

    return 0;
}