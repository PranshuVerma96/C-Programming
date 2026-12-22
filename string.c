#include <stdio.h>
#include <string.h>

int main() {
    // char ch[50];

    // printf("Enter a string: ");
    // scanf("%s", ch);

    // for (int i = 0; i < strlen(ch); i++) {
    //     printf("%c", ch[i]);
    // }
    // my task concat two string 
    char name[40] = "Pranshu";
    char lastName[90]= "Verma";
    char fullName [200];

    printf("Length is : %d\n",strlen(name));

    printf("%s\n", strcat(name , lastName));
    printf("Length is : %d\n",strlen(name));
    printf("comparison : %d \n",strcmp(name,lastName));
    strcpy(fullName,name);
    printf("fullName : %s\n", fullName);
    printf("Name is %s\n", strlwr(name));
    printf("Name is %s\n" , strupr(fullName));
    printf("Reverse String is %s\n", strrev(name));
    printf("Find the char is string : %s ",strchr(name , 'a'));


    return 0;
}