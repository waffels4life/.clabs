#include <stdio.h>
#include <stdlib.h>

int *malloc_for_elements(const size_t number_of_elements) {
    if (number_of_elements == 0) {
        return NULL;
    }

    int *ptr = malloc(number_of_elements * sizeof(int));

    if (ptr == NULL) {
        printf("Out of memory\n");
        return NULL;
    }

    for (size_t i = 0; i < number_of_elements; i++) {
        ptr[i] = (int) i;
    }

    return ptr;
}

int main_(void) {
    const size_t number_of_elements = 5;

    int *array = malloc_for_elements(number_of_elements);

    if (array == NULL) {
        return 1;
    }

    for (size_t i = 0; i < number_of_elements; i++) {
        printf("%d\n", array[i]);
    }

    free(array);
    array = NULL;

    return 0;
}