// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     // use of malloc
//     int *ptr;
//     ptr = (int*)malloc(10*sizeof(int));

//     for(int i=0; i<3; i++){
//         printf("the value no %d of this array \n", i);
//         scanf("%d", &ptr[i]);
//     }
//     for(int i=0; i<3; i++){
//     printf("the value at %d of this  array is %d\n ",i ,ptr[i]);
      
//     }
//     return 0;
// }
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = (int*)malloc(5 * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (int i = 0; i < 5; i++)
    {
        printf("Enter number: ");
        scanf("%d", &ptr[i]);
    }

    printf("\nArray elements:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}