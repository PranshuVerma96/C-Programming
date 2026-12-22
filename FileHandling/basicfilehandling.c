#include <stdio.h>

int main()
{
    FILE *fp;
    char name[100];

    // Step 1: Open file in write mode
    fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!\n");
        return 1;
    }

    // Step 2: Take input
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    // Step 3: Write data into file
    fprintf(fp, "%s", name);

    // Step 4: Close file
    fclose(fp);

    printf("Data written successfully!\n");

    // Step 5: Open file in read mode
    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!\n");
        return 1;
    }

    // Step 6: Read data from file
    printf("\nReading data from file:\n");

    fgets(name, sizeof(name), fp);

    printf("%s", name);

    // Step 7: Close file
    fclose(fp);

    return 0;
}