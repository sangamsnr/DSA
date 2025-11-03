#include <stdio.h>
#include <stdlib.h>

int main() {
    // Using malloc
    int *ptr = (int *)malloc(5 * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    printf("Memory allocated using malloc\n");

    // Using calloc
    int *ptr2 = (int *)calloc(5, sizeof(int));
    if (ptr2 == NULL) {
        printf("Memory allocation failed\n");
        free(ptr); // Free previous memory
        return 1;
    }
    printf("Memory allocated using calloc\n");

    // Using realloc
    ptr = (int *)realloc(ptr, 10 * sizeof(int));
    if (ptr == NULL) {
        printf("Memory reallocation failed\n");
        free(ptr2);
        return 1;
    }
    printf("Memory reallocated using realloc\n");

    // Freeing memory
    free(ptr);
    free(ptr2);
    printf("Memory freed successfully\n");

    return 0;
}