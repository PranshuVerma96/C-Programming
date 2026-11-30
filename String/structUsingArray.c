#include <stdio.h>

struct Student {
    int rollNo;
    char name[20];
    float marks;
};

int main() {

    struct Student s[3];

    // Input student details
    for(int i = 0; i < 3; i++) {

        printf("Enter roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter name: ");
        scanf("%19s", s[i].name);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display student details
    printf("\nStudent Details:\n");

    for(int i = 0; i < 3; i++) {

        printf("\nRoll Number: %d", s[i].rollNo);
        printf("\nName: %s", s[i].name);
        printf("\nMarks: %.2f\n", s[i].marks);
    }

    return 0;
}
