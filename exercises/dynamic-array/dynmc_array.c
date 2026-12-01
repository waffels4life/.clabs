#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} DynamicArray;

int dynamic_array_init(DynamicArray *array) {
    array -> size = 0;
    array -> capacity = 4;
    array -> data = (int *)malloc(array -> capacity * sizeof(int));
    if (array -> data == NULL) {
        printf("Error allocating memory\n");
        return 0;
    }
    return 1;
}

int dynamic_array_push(DynamicArray *array, const int value) {
    if (array -> size >= array -> capacity) {
        const int new_capacity = array -> capacity * 2;
        int *temp = realloc(array -> data, new_capacity  * sizeof(int));
        if (temp == NULL) {
            printf("Error allocating memory\n");
            return 0;
        }
        array -> data = temp;
    }
    array -> data[array -> size] = value;
    array -> size++;
    return 1;
}

void dynamic_array_destroy(DynamicArray *array) {
    free(array -> data);
    array -> data = NULL;
    array -> size = 0;
    array -> capacity = 0;
}